// --- Signature and FunctionOverload management ---

class StringInterner {
	constructor() {
		this.offsetMap = {}; // string -> { origin, offset, globalOffset }
		this.baseMap = [];
		this.strings = [];
	}
	
	addStr(str) {
		this.strings.push(str);
	}
	
	compile(baseOffset = 0) {
		this.strings.sort((a, b) => b.length - a.length);
		
		this.offsetMap = {};
		this.baseMap = [];
		
		// First, find suffix relations
		for (const str of this.strings) {
			let solved = false;
			
			for (let i = 0; i < this.baseMap.length; i++) {
				if (this.baseMap[i].endsWith(str)) {
					const offset = this.baseMap[i].indexOf(str);
					this.offsetMap[str] = { origin: i, offset };
					solved = true;
					break;
				}
			}
			
			if (!solved) {
				this.offsetMap[str] = { origin: this.baseMap.length, offset: 0 };
				this.baseMap.push(str);
			}
		}
		
		// Calculate the global offsets in concatenated buffer including baseOffset
		let currentOffset = baseOffset;
		
		// We'll store globalOffset inside offsetMap for each baseMap string
		// so we can compute each string's global offset
		this.baseGlobalOffsets = [];
		
		for (let i = 0; i < this.baseMap.length; i++) {
			this.baseGlobalOffsets[i] = currentOffset;
			currentOffset += this.baseMap[i].length + 1; // +1 for \0
		}
	}
	
	buildBuffer() {
		return this.baseMap.join('\0') + '\0';
	}
	
	getOffset(str) {
		const info = this.offsetMap[str];
		if (!info) return -1;
		
		// globalOffset of origin string + offset inside that string
		return this.baseGlobalOffsets[info.origin] + info.offset;
	}
}

class Signature {
	constructor(outputType, inputTypes) {
		this.out = outputType;
		
		this.inp = inputTypes;
	}
	
	matchesInput(inputTypes) {
		if (inputTypes.length !== this.inp.length) return false;
		return this.inp.every((type, i) => type === inputTypes[i]);
	}
	print() {
		return [...this.inp, "=>", this.out].join(" ")
	}
}

function printErrors(errors, depth = 0) {
	const indent = '  '.repeat(depth);
	a = ""
	errors.forEach(({ err, pos, name, error, details }) => {
		if (Array.isArray(err)) {
			a += (`${indent}${name || "Error Node"} at ${formatPos(pos)}:`) + "\n";
			return printErrors(err, depth + 1);
		} else if (error) {
			a += (`${indent}Error: ${error}${details ? ` - ${details}` : ""} at ${formatPos(pos)}`) + "\n";
		} else {
			// fallback for unexpected error shapes
			a += (`${indent}Unknown error format at ${formatPos(pos)}`) + "\n";
		}
	});
	return a
}

function formatPos(pos) {
	if (!pos) return "(unknown position)";
	return `${pos.file || "unknown file"}:${pos.line || "?"}:${pos.col || "?"}`;
}

class FunctionOverloadManager {
	constructor() {
		this.functions = new Map(); // Map<string, FunctionOverload[]>
	}
	
	register(fn) {
		if (!(this.functions.has(fn.name))) {
			this.functions.set(fn.name, []);
		}
		this.functions.get(fn.name).push(fn);
	}
	
	find(name, inputTypes) {
		const overloads = this.functions.get(name.trim()) || [];
		for (let fn of overloads) {
			
			if (fn.signature.matchesInput(inputTypes)) return fn
		}
		throw new Error(`overload ${name} not found for "${inputTypes.map(a=>a??"undefined")}"`)
	}
	print() {
		return Array.from(this.functions)	
			.map(([name, overloads]) => 
				name + "\n" + overloads.map(o => "  " + o.signature.print()).join("\n")
			).join("\n\n");
	}

}

class FunctionOverload {
	constructor(name, signature, body = [], options = {}, paramNames = []) {
		this.name = name;
		this.signature = signature;
		this.body = body;
		this.inline = options.inline || false;
		this.native = options.native || false;
		this.import = options.import || false;
		this.export = options.export || false;
		this.paramNames = paramNames;
	}

	print() {
		const flags = [];
		if (this.inline) flags.push("inline");
		if (this.native) flags.push("native");
		if (this.import) flags.push("import");
		if (this.export) flags.push("export");

		return `${this.name}(${this.paramNames.join(", ")}) : ${this.signature.print()} ${flags.join(" ")}`.trim();
	}
}


// Singleton instance for managing overloads
const overloadManager = new FunctionOverloadManager();

// --- Type inference ---
function registerFunctionOverloads(ast, globals) {
	for (const node of ast.body) {
		if (node.type === "FunctionDeclaration" || node.type === "ImportDeclaration") {
			overloadManager.register(
				new FunctionOverload(
					node.name,
					new Signature(
						node.returnType,
						node.params.map(p => p.paramType)
						),
					node.body ?? { source: "" },
					{
						inline: node.modifiers?.includes?.("inline") ?? false,
						native: node.modifiers?.includes?.("native") ?? false,
						export: node.modifiers?.includes?.("export") ?? false,
						import: node.type === "ImportDeclaration"
					},
					node.type === "ImportDeclaration" ? [] : node.params.map(p => p.name)
					)
				);
		} else if (node.type == "Global") {
			globals.set(node.name, node.returnType)
		}
	}
}

function promoteType(a, b){
	if (a.startsWith("f") && b.startsWith("f")){
		return parseInt(a.slice(1,3))>parseInt(b.slice(1,3))?a:b
	}
	if (a.startsWith("f") && !b.startsWith("f")){
		return a
	}
	if (!a.startsWith("f") && b.startsWith("f")){
		return b
	}
	if (a == b){
		return a;
	}
	console.log("precedence failed: "+a+" "+b)
	return a;
}

function inferTypes(ast, context = {}, err = [], globalSet, internMap) {
	if (!ast) return;
	
	const startErrLen = err.length;
	
	// Predeclare variables used inside switch cases
	let localContext, argTypes, fn;
	
	try {
		switch (ast.type) {

		case "Program":
			for (let i = 0; i < ast.body.length; i++) {
				inferTypes(ast.body[i], context, err, globalSet, internMap);
			}
			break;
			
		case "Global":
			ast.valueType = ast.returnType;
			context[ast.name] = ast.returnType;
			break;
			
		case "FunctionDeclaration":
			localContext = {};
			ast.params.forEach(param => {
				param.valueType = param.paramType;
				localContext[param.name] = param.paramType;
			});
			ast.returnType ||= "void";
			
			if (!ast.modifiers?.includes("native")) {
				for (let stmt of ast.body) {
					inferTypes(stmt, localContext, err, globalSet, internMap);
				}
			}
			break;
			
		case "CallExpression":
			ast.args.forEach(arg => inferTypes(arg, context, err, globalSet, internMap));
			argTypes = ast.args.map(a => a.valueType || "undefined");
			
			try {
				const fnOverload = overloadManager.find(ast.name, argTypes);
				ast.function = fnOverload; // <-- assign the actual FunctionOverload instance here
				ast.valueType = fnOverload.signature.out;
			} catch (e) {
				err.push({
					error: `Function call failed: ${ast.name}(${argTypes.join(", ")})`,
					pos: ast.pos,
					node: ast
				});
			}
			break;
			
		case "CastExpression":
			inferTypes(ast.expr, localContext, err, globalSet, internMap)
			if (ast.type == "Literal"){
				ast.type = "Literal"
				ast.value = value
				ast.returnType = ast.returnType
				break
			}
			ast.function = overloadManager.find(ast.returnType.replace("*", "_ptr"), [ast.expr.valueType])
			ast.valueType = ast.returnType;
			break
			
		case "ImportDeclaration":
			ast.valueType = ast.returnType;
			break;
			
		case "Identifier":
			if (ast.name in context) {
				ast.valueType = context[ast.name];
			} else if (globalSet.has(ast.name)) {
				ast.valueType = globalSet.get(ast.name);
			} else {
				err.push({
					error: `Identifier '${ast.name}' not found`,
					name: ast.name,
					context: { ...context },
					pos: ast.pos,
					node: ast
				});
			}
			break;
			
		case "BinaryExpression":
			inferTypes(ast.left, context, err, globalSet, internMap);
			inferTypes(ast.right, context, err, globalSet, internMap);
			
			if (ast.right.type == "Literal" && ast.left.type == "Literal"){
				ast.type = "Literal"
				ast.returnType = ast.valueType = promoteType(ast.left.valueType, ast.right.valueType)
				break;
			} 
			if (!ast.left.valueType || !ast.right.valueType) {
				err.push({
					error: "BinaryExpression operand missing type",
					left: ast.left,
					right: ast.right,
					operator: ast.operator,
					pos: ast.pos
				});
				break;
			}
			
			
			fn = overloadManager.find(ast.operator, [
				ast.left.valueType,
				ast.right.valueType
			]);
			ast.function = fn;
			ast.valueType = fn.signature.out;
			if (!fn) {
				err.push({
					error: `No operator '${ast.operator}' for [${ast.left.valueType}, ${ast.right.valueType}]`,
					pos: ast.pos
				});
			}
			break;
			
		case "UnaryExpression":
			if (!ast.expr) {
				err.push({ error: "UnaryExpression missing operand", operator: ast.operator, pos: ast.pos });
				break;
			}
			inferTypes(ast.expr, context, err, globalSet, internMap);
			fn = overloadManager.find(ast.operator, [ast.expr.valueType])
			if (!fn) {
				err.push({ error: "no overload for " + ast.expr.valueType })
			}
			ast.function = fn
			ast.valueType = ast.expr.valueType;
			break;
			
		case "Assignment":
			inferTypes(ast.expr, context, err, globalSet, internMap);
			if (ast.name in context) {
				if (context[ast.name] != ast.expr.valueType) {
					throw new Error("invalid assignnent of " + ast.expr.valueType + " to " + context[ast.name] + " at " + Object.entries(ast.pos).map(([a, b]) => b).join(":"))
				}
			} else if (globalSet.has(ast.name)) {
				if (globalSet.get(ast.name) != ast.expr.valueType) {
					throw new Error("invalid assignnent of " + ast.expr.valueType + " to " + context[ast.name] + " at " + Object.entries(ast.pos).map(([a, b]) => b).join(":"))
				}
			} else {
				throw new Error("assignment to unknown variable " + ast.name)
			}
			break;
			
		case "varDecl":
			inferTypes(ast.expr, context, err, globalSet, internMap);
			if (ast.returnType == "auto") {
				ast.valueType = ast.expr.valueType;
			} else {
				ast.valueType = ast.returnType;
			}
			context[ast.name] = ast.valueType;
			break;
			
		case "IfStatement":
			inferTypes(ast.condition, context, err, globalSet, internMap);
			ast.consequent.forEach(stmt => inferTypes(stmt, context, err, globalSet, internMap));
			ast.alternate?.forEach(stmt => inferTypes(stmt, context, err, globalSet, internMap));
			break;
			
		case "WhileStatement":
			inferTypes(ast.condition, context, err, globalSet, internMap);
			ast.body.forEach(stmt => inferTypes(stmt, context, err, globalSet, internMap));
			break;
			
		case "ReturnStatement":
			if (ast.expr) {
				inferTypes(ast.expr, context, err, globalSet, internMap);
				ast.valueType = ast.expr.valueType;
			} else {
				ast.valueType = "void";
			}
			break;
			
		case "Literal":
			ast.valueType = ast.returnType
			break;
		case "StringLiteral":
			ast.valueType = "i8*";
			internMap.str.addStr(ast.value)
			break;
		case "StringLiteral":
			ast.valueType = "u8*";
			break;
		default:
			err.push({
				error: `Unhandled AST node type: ${ast.type}`,
				node: ast,
				pos: ast.pos
			});
			break;
		}
	} catch (e) {
		err.push({
			error: "Exception during inference",
			details: e.message,
			e,
			node: ast,
			pos: ast?.pos
		});
	}
	
	// Wrap new errors from this node (if any)
	if (err.length > startErrLen) {
		const newErrs = err.splice(startErrLen);
		err.push({
			err: newErrs,
			pos: ast.pos,
			name: ast.name || ast.type
		});
	}
	return err
}
// --- Compilation ---

function compile(ast) {
	const globals = new Map();
	const internMap = { str: new StringInterner() }
	registerFunctionOverloads(ast, globals);
	
	let err = inferTypes(ast, {}, [], globals, internMap);
	internMap.str.compile(24) //offset=24
	console.warn(printErrors(err))
	let output = [];
	
	for (const node of ast.body) {
		if (node.type === "Global") {
			output.push(`global rw ${globals.get(node.name)} ${node.name}`);
		} else if (node.type === "FunctionDeclaration") {
			output.push(compileFunction(node, globals, internMap));
		} else if (node.type === "varDecl") {
			locals.set(node.name, node.returnType);
		}
	}
	
	return { compiled: [...output].filter(Boolean).join("\n\n"), data: internMap.str.buildBuffer() };
	
}

function compileFunction(fnNode, globalSet, internMap) {
	const name = fnNode.name;
	const ret = fnNode.returnType || "void";
	const params = fnNode.params.map(p => `${p.paramType} ${p.name}`).join(" ");
	const paramTypes = fnNode.params.map(p => p.paramType)
	const isInline = fnNode.modifiers?.includes("inline") || false;
	const isNative = fnNode.modifiers?.includes("native") || false;
	const isExport = fnNode.modifiers?.includes("export") || false;
	const isImport = fnNode.modifiers?.includes("import") || false;
	const isStart = fnNode.modifiers?.includes("startup") || false;
	const isFirstStart = fnNode.modifiers?.includes("startup") || false;
	
	const isVoid = fnNode.returnType == "void";
	const localSet = new Map()
	let exp = "";
	if (isExport) exp += fnNode.export ?
`export func ${name}_${paramTypes.join("_")} "${fnNode.export}"\n` :
`export func ${name}_${paramTypes.join("_")} "${name}"\n`;
if (isStart) exp += `export func ${name}_${paramTypes.join("_")} "startup.after.${name}_${paramTypes.join("_")}"\n`
	if (isFirstStart) exp += `export func ${name}_${paramTypes.join("_")} "startup.before.${name}_${paramTypes.join("_")}"\n`

		if (isImport) return `import "${fnNode.module}" "${fnNode.path}" func ${name}_${paramTypes.join("_")} ${ret} (${paramTypes.join(" ")})\n${exp}`
	if (isInline && !isExport) return ""; // Inline functions have no separate code block

if (isNative) {
	const paramNames = fnNode.params.map(p => p.name);

	const bodyStr = fnNode.body.source.map(token => {
		if (paramNames.includes(token)) {
			return `local.get ${token}`;
		} else {
			return token;
		}
	}).join("\n");

	return `func ${name}_${paramTypes.join("_")} ${ret} (${params})\n${bodyStr}\nend\n${exp}`;
} else {
	const localSet = new Map();
	fnNode.params.forEach((p, i) => localSet.set(p.name, p.paramType));
	if (!isVoid) {
		localSet.set("__return_value__", fnNode.returnType)
	}
	let body = [];
	for (const stmt of fnNode.body) {
		body.push(...compileStatement(stmt, localSet, globalSet, 0, internMap));
	}

	const paramNames = fnNode.params.map(p => p.name);
	const locals = [...localSet.entries()].filter(([name, type]) => !paramNames.includes(name));

	const localDecls = locals.map(([name, type]) => `local ${type} ${name}`).join("\n");
	return `;;###### ${
		fnNode.modifiers.join(" ")
		}${fnNode.modifiers.length>0?" ":""
	} ${fnNode.returnType} ${fnNode.name}(${params}) {\n` +
`func ${name}_${paramTypes.join("_")} ${ret} (${params})\n` +
`${localDecls}\n` +
(isVoid ? "" : "block void\n") +
`    ${body.flat(Infinity).join("\n    ")}\n` +
(isVoid ? "" : `end\nlocal.get __return_value__\n`) +
";;###### }\n" +
`end\n` +
exp;
}

}

function compileStatement(stmt, localSet, globalSet, depth, internMap) {
	switch (stmt.type) {
	case "varDecl":
		localSet.set(stmt.name, stmt.returnType);
		if (stmt.expr) {
			return [
				`;;###### ${stmt.returnType} ${stmt.name} = ${stringifyExpr(stmt.expr)};`,
				...compileExpression(stmt.expr, localSet, globalSet, internMap), `local.set ${stmt.name}`
			];
		}
		return [
			`;;###### ${stmt.returnType} ${stmt.name};`,
		];

	case "Assignment":
		if (localSet.has(stmt.name)) {
			return [
				`;;###### ${stmt.name} = ${stringifyExpr(stmt.expr)};`,
				...compileExpression(stmt.expr, localSet, globalSet, internMap),
				`local.set ${stmt.name}`,
			];
		} else {
			return [
				`;;##### ${stmt.name} = ${stringifyExpr(stmt.expr)};`,
				...compileExpression(stmt.expr, localSet, globalSet, internMap),
				`global.set ${stmt.name}`,
			]
		}

	case "CallExpression":
		return [
			`;;###### ${stmt.name}(${stmt.args.map(stringifyExpr).join(", ")});`,
			...compileFunctionCall(stmt, localSet, globalSet, true, internMap)
		]

	case "WhileStatement": {
		const condCode = compileExpression(stmt.condition, localSet, globalSet, internMap).map(a => "    \t" + a);
		const bodyCode = stmt.body.map(s => compileStatement(s, localSet, globalSet, depth + 2, internMap)).flat(Infinity).map(e => "    " + e);
		return [
			`;;###### while (${stringifyExpr(stmt.condition)}) {`,
				"block void",
				"    loop void",
				...condCode.map(a => "    " + a),
				"            i32.eqz",
				"        br_if 1",
				...bodyCode,
				"        br 0",
				";;###### }",
				"    end",
				"end",
			];
		}
		
	case "IfStatement": {
		const condCode = compileExpression(stmt.condition, localSet, globalSet, internMap);
		const consCode = stmt.consequent.map(s => compileStatement(s, localSet, globalSet, depth + 1, internMap)).flat(Infinity).map(e => "    " + e);
		const altCode = stmt.alternate?.map(s => compileStatement(s, localSet, globalSet, depth + 1, internMap)).flat(Infinity).map(e => "    " + e) || [];

		return [
			`;;###### ${stmt.isElif?"else if":"if"} (${stringifyExpr(stmt.condition)}) {`,
				...condCode,
				"if void",
				...consCode,
				...(stmt.alternate?.length ? [";;###### } else {", "else"] : []),
				...altCode,
			`;;###### }`,
			"end",
		];
	}

case "ReturnStatement": {
	if (stmt.expr) return [
		`;;###### return ${stringifyExpr(stmt.expr)};`,
		...compileExpression(stmt.expr, localSet, globalSet, internMap),
		"local.set __return_value__",
		`br ${depth}`
	].map(a => "    " + a);
	return [`br ${depth}`].map(a => "    " + a);
}

default:
	console.warn(`Unsupported statement type: ${stmt.type}`)
	return [
		`;; Unsupported statement type: ${stmt.type}`
	].map(a => "    " + a);
}

}

function compileFunctionCall(callExpr, localSet, globalSet, drop = false, internMap) {
	const fn = callExpr.function
	// Compile all argument expressions once  
	const argsCode = callExpr.args.map(arg => compileExpression(arg, localSet, globalSet, internMap));
	let body = [];
	// Handle inline functions  
	console.log(overloadManager.print())
	if (fn.inline) {
		// --- Native inline function ---  
		if (fn.native) {
			const paramNames = fn.paramNames;
			body = fn.body.source.map(token => {
				const trimmed = token.trim();
				const index = paramNames.indexOf(trimmed);
				if (index !== -1) {
					return argsCode[index];
				}
				return [token];
			}).flat(2);
		} else {
			// Create temporary local names for each argument  
			const tempArgNames = callExpr.args.map((_, i) => `__arg_${i}`);
			const paramTypes = fn.signature.inp;
			
			// Compile each argument once and store it into a temp local  
			for (let i = 0; i < tempArgNames.length; i++) {
				localSet.set(tempArgNames[i], paramTypes[i]);
				body.push(...compileExpression(callExpr.args[i], localSet, globalSet, internMap), `local.set ${tempArgNames[i]}`);
			}
			
			const paramMap = {};
			if (fn.paramNames) {
				for (let i = 0; i < fn.paramNames.length; i++) {
					paramMap[fn.paramNames[i]] = tempArgNames[i];
				}
			}
			
			// Compile each statement in the function body with locals remapped  
			for (const s of fn.body) {
				const remapped = remapLocals(s, name => paramMap[name] || `__inline_${fn.name}_${name}`);
				body.push(...compileStatement(remapped, localSet, globalSet, 0, internMap));
			}
		}
	} else {
		// --- Regular (non-inline) function call ---  
		body = [...argsCode.flat(Infinity), `call ${fn.name}_${fn.signature.inp.join("_")}`]
	}
	if (drop && fn.signature.out != "void") {
		body.push("drop")
	}
	return body.map(e => "    " + e);
	
}

function compileExpression(expr, localSet, globalSet, internMap) {
	let local;
	switch (expr?.type) {
	case "Literal":
		return [
			`${expr.returnType}.const ${expr.value}`
		].map(a => "    " + a);
	case "CastExpression":
		return [
				...compileFunctionCall({ name: "cast_"+expr.valueType.replace(/\*/g, "_ptr"), args: [expr.expr], function: expr.function },
			localSet, globalSet, false, internMap),
		].map(a => "    " + a);
	case "StringLiteral":
		return [`i32.const ${internMap.str.getOffset(expr.value)}`]
	case "Identifier":
		if (localSet.has(expr.name)) return [`local.get ${expr.name}`];
		else return [`global.get ${expr.name}`];
	case "BinaryExpression":
		return [
			...compileFunctionCall({ name: expr.operator, args: [expr.left, expr.right], function: expr.function },
				localSet, globalSet, false, internMap),
		].map(a => "    " + a);
	case "UnaryExpression":
		return [
			...compileFunctionCall({ name: expr.operator, args: [expr.expr], function: expr.function },
				localSet, globalSet, false, internMap)
		].map(a => "    " + a);
			
	case "CallExpression":
		return [
			...compileFunctionCall(expr, localSet, globalSet, false, internMap)
		].map(a => "    " + a)
	default:
		return [
			`;; Unsupported expression: ${expr?.type}`
		].map(a => "    " + a);
	}
}

// Utility: Remap local variable names in statements (for inline expansion)
	function remapLocals(stmt, remapFn) {
		if (!stmt || typeof stmt !== "object") return stmt;

		switch (stmt.type) {
		case "Identifier":
			return { ...stmt, name: remapFn(stmt.name) };
		case "Assignment":
		case "varDecl":
			return {
				...stmt,
				name: remapFn(stmt.name),
				expr: remapLocals(stmt.expr, remapFn)
			};
		case "CallExpression":
			return {
				...stmt,
				args: stmt.args.map(arg => remapLocals(arg, remapFn)),
					name: stmt.name, // function name usually not remapped
				};
			case "BinaryExpression":
				return {
					...stmt,
					left: remapLocals(stmt.left, remapFn),
					right: remapLocals(stmt.right, remapFn),
				};
			case "UnaryExpression":
				return {
					...stmt,
					argument: remapLocals(stmt.argument, remapFn),
				};
			case "IfStatement":
				return {
					...stmt,
					condition: remapLocals(stmt.condition, remapFn),
					consequent: stmt.consequent.map(s => remapLocals(s, remapFn)),
					alternate: stmt.alternate?.map(s => remapLocals(s, remapFn)),
				};
			case "WhileStatement":
				return {
					...stmt,
					condition: remapLocals(stmt.condition, remapFn),
					body: stmt.body.map(s => remapLocals(s, remapFn)),
				};
			case "ReturnStatement":
			return stmt.expr ? { ...stmt, expr: remapLocals(stmt.expr, remapFn) } : stmt;
			default:
			// Recursively remap other properties if object or array
				const newStmt = { ...stmt };
				for (const key in newStmt) {
					if (Array.isArray(newStmt[key])) {
						newStmt[key] = newStmt[key].map(v => remapLocals(v, remapFn));
					} else if (typeof newStmt[key] === "object" && newStmt[key] !== null) {
						newStmt[key] = remapLocals(newStmt[key], remapFn);
					}
				}
				return newStmt;
			}
		}

function stringifyExpr(expr) {
	if (!expr) return ""
	switch (expr.type) {
		case "Literal":
			return expr.value;

		case "Identifier":
			return expr.name;

		case "UnaryExpression":
			return `${stringifyExpr(expr.argument)}(${expr.operator})`;

		case "BinaryExpression":
			return `(${stringifyExpr(expr.left)} ${expr.operator} ${stringifyExpr(expr.right)})`;

		case "CallExpression":
			const args = expr.args.map(stringifyExpr).join(', ');
			return `${expr.name}(${args})`;

		default:
			return `/* unsupported expr: ${expr.type} */`;
	}
}

module.exports = {compile}