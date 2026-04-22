fs = require("fs");

// --- Signature and FunctionOverload management ---

class StringInterner {
	constructor() {
		this.offsetMap = {}; // string -> { origin, offset, globalOffset }
		this.baseMap = [];
		this.strings = [];
		this.afterInternCbs = []
	}
	
	addStr(str) {
		this.strings.push(str);
	}
	
	afterIntern(cb){
		this.afterInternCbs.push(cb)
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
					const offset = this.baseMap[i].length - str.length;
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
		this.length = this.buildBuffer().length
		this.afterInternCbs.forEach(e=>e(this))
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
		return [...(this.inp.length?this.inp:["void"]), "=>", this.out].join(" ")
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

		return `${this.name}(${this.paramNames.length?this.paramNames.join(", "):"void"}) : ${this.signature.print()} ${flags.join(" ")}`.trim();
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
			//console.log(overloadManager.find(node.name, node.params.map(p => p.paramType)).print())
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
	printErrors(err)
	
	try {
		switch (ast.type) {

		case "Program":
			for (let i = 0; i < ast.body.length; i++) {
				inferTypes(ast.body[i], context, err, globalSet, internMap);
			}
			break;
			
		case "Global":
			//already handled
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
			if (1){
				ast.args.forEach(arg => inferTypes(arg, context, err, globalSet, internMap));
				argTypes = ast.args.map(a => a?.valueType);
				if (ast.name == "typeof"){
					console.log(argTypes[0]);
					Object.assign(ast, ast.args[0]);
					break;
				}
				try {
					const fnOverload = overloadManager.find(ast.name, argTypes);
					//hack to fix fereferencing pointers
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
			}
		case "CastExpression":
			if (1){
				inferTypes(ast.expr, context, err, globalSet, internMap)
				const fn = overloadManager.find("cast_"+ast.returnType, [ast.expr.valueType])
				ast.function = fn
				ast.valueType = fn.signature.out;
				break
			}
		case "ImportDeclaration":
			ast.valueType = ast.returnType;
			break;
			
		case "Identifier":
			if (ast.name in context) {
				ast.valueType = context[ast.name];
				break;
			}
			if (globalSet.has(ast.name)) {
				ast.valueType = globalSet.get(ast.name);
				break;
			}
			if (ast.name.startsWith("__") && ast.name.endsWith("__")){
				switch(ast.name){
				case "__heapstart__":
					ast.type = "Literal"
					ast.valueType = "i32"
					ast.returnType = "i32"
					internMap.str.afterIntern((self)=>ast.value=(self.length + 15)&(~16))
					break;
				default:
					err.push({
						error: `Identifier '${ast.name}' is not an builtin compiler constant`,
						name: ast.name,
						context: { ...context },
						pos: ast.pos,
						node: ast
					});
				}
				break
			}
			err.push({
				error: `Identifier '${ast.name}' not found`,
				name: ast.name,
				context: { ...context },
				pos: ast.pos,
				node: ast
			});
			
		case "BinaryExpression":
			inferTypes(ast.left, context, err, globalSet, internMap);
			inferTypes(ast.right, context, err, globalSet, internMap);
			ast.function = overloadManager.find(ast.operator, [ast.left.valueType, ast.right.valueType])
			ast.returnType = ast.function.signature.out
			
			if (!ast.left.valueType || !ast.right.valueType) {
				err.push({
					error: "BinaryExpression " + ast.operator + " operand missing " + ((!ast.left.valueType)?"lhnd":"rhnd") + " type",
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
				err.push({ err: "no overload for " + ast.expr.valueType })
				break;
			}
			ast.function = fn
			ast.valueType = ast.function.signature.out;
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
				//console.log(ast.name, ast.pos.line + ":" + ast.pos.col, context)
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
						//after compile, the direct RAM offset is available.
			internMap.str.afterIntern((self)=>ast.offset=self.getOffset(ast.value))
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

function stringifyWithCircularPaths(obj, space = 2) {
	const seen = new WeakMap();

	function recurse(value, path) {
		if (typeof value === 'object' && value !== null) {
			if (seen.has(value)) {
				return `[Circular -> ${seen.get(value)}]`;
			}
			seen.set(value, path);

			if (Array.isArray(value)) {
				return value.map((v, i) => recurse(v, `${path}[${i}]`));
			} else {
				const out = {};
				for (const k of Object.keys(value)) {
					out[k] = recurse(value[k], `${path}.${k}`);
				}
				return out;
			}
		}
		return value;
	}

	return JSON.stringify(recurse(obj, 'root'), null, space);
}


function compile(ast) {
	const globals = new Map();
	const internMap = { str: new StringInterner() }
	registerFunctionOverloads(ast, globals);
	
	let err = inferTypes(ast, {}, [], globals, internMap);
	internMap.str.compile(0)
	fs.writeFileSync("tokenstream.json", stringifyWithCircularPaths(ast, 4))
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


function toWatCType(type) {
	if (!type) throw new Error("toWatCType called with undefined type");

	// Pointers always become i32
	if (type.includes("*")) return "i32";

	// Promote all integer/floating types to WebAssembly types
	switch (type) {
	case "i8":
	case "u8":
	case "i16":
	case "u16":
	case "i32":
	case "u32":
		return "i32";
	case "i64":
	case "u64":
		return "i64";
	case "f32":
		return "f32";
	case "f64":
		return "f64";
	case "void":
		return "void";
	default:
		throw new Error(`toWatCType: unsupported type '${type}'`);
	}
}

function funcToWatCName(fnNode) {
	let retType, paramTypes;

	// Native or inline
	if (fnNode?.signature) {
		retType = fnNode.signature.out;
		paramTypes = fnNode.signature.inp || [];
	} else if (fnNode?.params) {
		// AST function (including imports)
		retType = fnNode.returnType || "void";
		paramTypes = fnNode.params.map(p => p.paramType);
	} else {
		throw new Error("funcToWatCName got invalid AST node: " + JSON.stringify(fnNode));
	}

	const mangledRet = retType;
	const mangledParams = paramTypes.join(",") || ["void"]
	return `${fnNode.name}@${mangledParams}->${mangledRet}`;
}


function compileFunction(fnNode, globalSet, internMap) {
	const mangledName = funcToWatCName(fnNode);
	const retType = toWatCType(fnNode.returnType || "void");

	const isInline = fnNode.modifiers.includes("inline") || false;
	const isNative = fnNode.modifiers.includes("native") || false;
	const isExport = fnNode.modifiers.includes("export") || false;
	const isImport = fnNode.modifiers.includes("import") || false;

	let exp = "";
	if (isExport) {
		const exportName = fnNode.export || fnNode.name;
		exp += `export func ${mangledName} "${exportName}"\n`;
	}

	if (isImport) {
		const params = fnNode.params.map((p, i) => `${toWatCType(p.paramType)}`).join(" ");
		return `import "${fnNode.module}" "${fnNode.path}" func ${mangledName} ${retType} (${params})\n${exp}`;
	}
	const params = fnNode.params.map((p, i) => `${toWatCType(p.paramType)} ${p.name}`).join(" ");

	if (isInline && !isExport) return ""; // Inline functions have no code block

	if (isNative) {
		const paramNames = fnNode.params.map(p => p.name);
		handledtokens = []
		const bodyStr = fnNode.body.source.map(token => {
			if (paramNames.includes(token)){
				if (handledtokens.includes(token)){
					throw new TypeError("native argument "+token+" is already used ("+fnNode.name+")")
				}
				handledtokens.push(token)
				return paramNames.includes(token) ? `local.get ${token}` : token;
			}
		}).join("\n");

		return `func ${mangledName} ${retType} (${params})\n${bodyStr}\nend\n${exp}`;
	} else {
		const localSet = new Map();
		fnNode.params.forEach((p, i) => localSet.set(p.name, p.paramType));
		if (retType !== "void") localSet.set("__return_value__", fnNode.returnType);

		let body = [];
		for (const stmt of fnNode.body) {
			body.push(...compileStatement(stmt, localSet, globalSet, 0, internMap));
		}

		const paramNames = fnNode.params.map(p => p.name);
		const locals = [...localSet.entries()].filter(([name, _]) => !paramNames.includes(name));
		const localDecls = locals.map(([name, type]) => `local ${toWatCType(type)} ${name}`).join("\n");

		return (`;;###### ${fnNode.modifiers.join(" ")} ${fnNode.returnType} ${fnNode.name}(${params}) {\n` +
		/**/`func ${mangledName} ${retType} (${params})\n` +
		/**/`${localDecls}\n` +
		/**/(retType !== "void" ? "block void\n" : "") +
		/**/`    ${body.flat(Infinity).join("\n    ")}\n` +
		/**/(retType !== "void" ? `end\nlocal.get __return_value__\n` : "") +
		/**/";;###### }\nend\n" +
		/**/exp
			);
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

	case "WhileStatement": 
		{
			const condCode = compileExpression(stmt.condition, localSet, globalSet, internMap).map(a => "        " + a);
			const bodyCode = stmt.body.map(s => compileStatement(s, localSet, globalSet, depth + 2, internMap)).flat(Infinity).map(e => "    " + e);
			return [
			/**/`;;###### while (${stringifyExpr(stmt.condition)}) {`,
			/**/"block void",
			/**/"    loop void",
			/**/...condCode,
			/**/"        i32.eqz",
			/**/"        br_if 1",
			/**/...bodyCode,
			/**/"        br 0",
			/**/";;###### }",
			/**/"    end",
			/**/"end",
			];
	/**/}
/**/case "ForStatement": break;
	case "IfStatement": //
		{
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
		
	case "ReturnStatement": 
		{
			if (stmt.expr) {
				return [
					`;;###### return ${stringifyExpr(stmt.expr)};`,
					...compileExpression(stmt.expr, localSet, globalSet, internMap),
					"local.set __return_value__",
					`br ${depth}`
				];
			}
			return [`br ${depth}`];
		}

	default:
		console.warn(`Unsupported statement type: ${stmt.type}`)
		return [
			`;; Unsupported statement type: ${stmt.type}`
		];
	}
}

function compileFunctionCall(callExpr, localSet, globalSet, drop = false, internMap) {
	const fn = callExpr.function;
	const mangledName = funcToWatCName(fn);
	const argsCode = callExpr.args.map(arg => compileExpression(arg, localSet, globalSet, internMap));
	let body = [];
	if (fn.inline) {
	// Inline functions: replace params with compiled args
		if (fn.native) {
			const paramNames = fn.paramNames;
			body = fn.body.source.map(token => {
				const idx = paramNames.indexOf(token.trim());
				return idx !== -1 ? argsCode[idx] : [token];
			}).flat(2);
		} else {
			throw "NotImplementedError: no non-native inline yet"
	// Non-native inline
			const tempArgNames = callExpr.args.map((_, i) => `__arg_${i}`);
			fn.signature.inp.forEach((p, i) => localSet.set(tempArgNames[i], p.paramType));
			for (let i = 0; i < tempArgNames.length; i++) {
				body.push(...compileExpression(callExpr.args[i], localSet, globalSet, internMap), `local.set ${tempArgNames[i]}`);
			}
			const paramMap = {};
			if (fn.paramNames) {
				fn.paramNames.forEach((n, i) => paramMap[n] = tempArgNames[i]);
			}
			for (const s of fn.body) {
				const remapped = remapLocals(s, name => paramMap[name] || `__inline_${fn.name}_${name}`);
				body.push(...compileStatement(remapped, localSet, globalSet, 0, internMap));
			}
		}
	} else {
		// Regular function call
		body = [...argsCode.flat(Infinity), `call ${mangledName}`];
	}
	if (drop && fn.signature.out !== "void") body.push("drop");
	return body;
}


function compileExpression(expr, localSet, globalSet, internMap) {
	let local;
	switch (expr?.type) {
	case "Literal":
		return [
			`${toWatCType(expr.returnType) /*handle char literals*/}.const ${expr.value}`
		];
	case "CastExpression":
		return [
			...compileFunctionCall({ name: "cast_"+expr.valueType, args: [expr.expr], function: expr.function },
				localSet, globalSet, false, internMap),
		];
	case "StringLiteral":
		return [`i32.const ${expr.offset}`]
	case "Identifier":
		if (localSet.has(expr.name)) return [`local.get ${expr.name}`];
		else return [`global.get ${expr.name}`];
	case "BinaryExpression":
		return [
			...compileFunctionCall({ name: expr.operator, args: [expr.left, expr.right], function: expr.function },
				localSet, globalSet, false, internMap),
		];
	case "UnaryExpression":
		return [
			...compileFunctionCall({ name: expr.operator, args: [expr.expr], function: expr.function },
				localSet, globalSet, false, internMap)
		];

	case "CallExpression":
		return [
			...compileFunctionCall(expr, localSet, globalSet, false, internMap)
		]
	default:
		return [
			`;; Unsupported expression: ${expr?.type}`
		];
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
	case "BinaryExpression"://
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
	switch (expr.type) {//
	case "Literal":
		if (expr.name){
			return expr.name
		}
		return expr.value;

	case "Identifier":
		return expr.name;

	case "UnaryExpression":
		return `${stringifyExpr(expr.argument)}(${expr.operator})`;

	case "BinaryExpression":
		return `(${stringifyExpr(expr.left)} ${expr.operator} ${stringifyExpr(expr.right)})`;

	case "CallExpression":
		if (1){
			const args = expr.args.map(stringifyExpr).join(', ');
			return `${expr.name}(${args})`;
		}
	case "CastExpression":
		return `(${stringifyExpr(expr.expr)} as ${expr.valueType})`;  // <-- handle cast

	default:
		return `/* unsupported expr: ${expr.type} */`;
	}
}

module.exports = {compile}