// Helper to decide float type by magnitude (simplified)
function fitsF32(numStr) {
	// Use Number and Float32Array to check precision loss roughly
	const f64 = Number(numStr);
	const f32 = new Float32Array([f64])[0];
	return f32 === f64;
}

class Token {
	constructor(type, value, line, col, subtype, file = "unknown") {
		this.type = type;
		this.value = value;
		this.line = line;
		this.col = col;
		this.subtype = subtype;
		this.file = file;
		this.pos = { line, col, file }
	}
	isType() {
		if (!types.includes(this.value)) {
			throw new TypeError(this.value + ` is not an type at ${this.pos.file} -> ${this.pos.line}:${this.pos.col}`)
		}
		return this
	}
}

const OPERATORS = {
	"||": { prec: 1, assoc: "left" },
	"&&": { prec: 2, assoc: "left" },
	"|": { prec: 3, assoc: "left" },
	"^": { prec: 4, assoc: "left" },
	"&": { prec: 5, assoc: "left" },
	"==": { prec: 6, assoc: "left" },
	"<=": { prec: 6, assoc: "left" },
	">=": { prec: 6, assoc: "left" },
	"!=": { prec: 6, assoc: "left" },
	"<": { prec: 7, assoc: "left" },
	">": { prec: 7, assoc: "left" },
	"<<": { prec: 8, assoc: "left" },
	">>": { prec: 8, assoc: "left" },
	">>>": { prec: 8, assoc: "left" },
	"+": { prec: 9, assoc: "left" },
	"-": { prec: 9, assoc: "left" },
	"*": { prec: 10, assoc: "left" },
	"/": { prec: 10, assoc: "left" },
	"%": { prec: 10, assoc: "left" },
};

const unary = ["!", "~", "-", "*", "&"]
const modifiers = ["inline", "export", "extern", "native", "startup", "beforestartup"]
const types = ["u8", "i8", "u16", "i16", "i32", "u32", "i64", "u64", "f32", "f64", "v128", "void"]
const keywords = [
	...types, "void", "return", "auto", "if", "elif", "else",
	"inline", "export", "import", "from", "extern", "native", "noinline", "while", "for", "memory", "break", "as", "startup", "beforestartup"
];

const symbols = [
	"...", ">=", "<=", "=>", "->", "==", "!=", "&&", "||", "<<", ">>", "<<<", ">>>", "+=", "-=", "*=", "/=", "^=", "<<=", ">>=", ">>>=", "&=", "|=", "%=",
	"+", "-", "*", "/", "%", "=", "(", ")", "{", "}", ";", ":", ",", ".", "&", "|", "^", "~", "!", "<", ">"
];
// Sort by length descending for longest match first
symbols.sort((a, b) => b.length - a.length);

function escapeRegex(str) {
	return str.replace(/[.*+?:^${}()|[\]\\]/g, "\\$&");
}

// Combined regex for symbols, numbers, and identifiers
const symbolPattern = symbols.map(escapeRegex).join("|");
const tokenRegex = new RegExp(`\\s*(${symbolPattern}|\\d+|[a-zA-Z_]\\w*)\\s*`, "g");

function tokenize(input) {
	// Remove comments as before
	input = input.replace(/\/\/[^\n]*/g, "");
	input = input.replace(/;;[^\n]*/g, "");
	input = input.replace(/\/\*[\s\S]*?\*\//g, m => m.replace(/[^\n]/g, " "));
	
	const tokens = [];
	let line = 1;
	let col = 1;
	let i = 0;
	
	// For tracking file and line directives
	let currentFile = "unknown";
	let lineOffset = 0;
	
	while (i < input.length) {
		const char = input[i];
		
		if (char === "\n") {
			line++;
			col = 1;
			i++;
			continue;
		}
		
		if (/\s/.test(char)) {
			col++;
			i++;
			continue;
		}
		
		// Detect #line directive (must start at current position)
		if (char === "#" && input.startsWith("#line", i)) {
			// Parse #line directive
			// Format: #line <number> ["filename"]
			let match = /^#line\s+(\d+)(?:\s+"([^"]+)")?/.exec(input.slice(i));
			if (match) {
				const newLine = parseInt(match[1], 10) - 2;
				const newFile = match[2];
				if (newFile !== undefined) {
					currentFile = newFile;
				}
				// Adjust lineOffset so that current 'line' corresponds to newLine
				// lineOffset = current line - newLine
				lineOffset = line - newLine;
				
				// advance i and col by length of #line directive matched
				i += match[0].length;
				col += match[0].length;
				
				continue; // don't emit #line directive as token
			}
		}
		
		// Handle character literals
		if (char === '"') {
			let raw = '';
			i++;
			col++;
			
			while (i < input.length) {
				const c = input[i];
				
				if (c === '"') {
					// End of string
					i++;
					col++;
					break;
				}
				
				if (c === '\\') {
					i++;
					col++;
					if (i >= input.length) {
						throw new Error(`Unterminated string escape at ${token.file}${token.line}:${token.col}`);
					}
					const esc = input[i];
					const escapeMap = {
						'n': '\n',
						'r': '\r',
						't': '\t',
						'"': '"',
						"'": "'",
						'\\': '\\',
					};
					if (esc in escapeMap) {
						raw += escapeMap[esc];
					} else {
						throw new Error(`Unknown escape sequence '\\${esc}' in string literal at ${token.file}${token.line}:${token.col}`);
					}
				} else {
					raw += c;
				}
				i++;
				col++;
			}
			
			if (i >= input.length && input[i - 1] !== '"') {
				throw new Error(`Unterminated string literal at ${token.file}${token.line}:${token.col}`);
			}
			
			tokens.push(new Token("StringLiteral", raw, line - lineOffset, col, "u8*", currentFile));
			continue;
		}
		if (char === "'") {
			let raw = "'";
			i++;
			col++;
			
			if (i >= input.length) throw new Error(`Unterminated char literal at ${token.file}${token.line}:${token.col}`);
			
			let value;
			if (input[i] === "\\") {
				raw += "\\";
				i++;
				col++;
				const esc = input[i];
				if (!esc) throw new Error(`Invalid escape in char literal at ${token.file}${token.line}:${token.col}`);
				raw += esc;
				value = {
					"n": 10,
					"r": 13,
					"t": 9,
					"'": 39,
					'"': 34,
					"\\": 92
				} [esc] || (() => { throw new Error(`Unknown escape sequence '\\${esc}' in char literal at ${token.file}${token.line}:${token.col}`) })();
				i++;
				col++;
			} else {
				value = input.charCodeAt(i);
				raw += input[i];
				i++;
				col++;
			}
			
			if (input[i] !== "'") {
				throw new Error(`Unterminated char literal at ${token.file}${token.line}:${token.col}`);
			}
			raw += "'";
			i++;
			col++;
			
			// Attach file and adjusted line info here
			tokens.push(new Token("number", value.toString(), line - lineOffset, col, "i32", currentFile));
			continue;
		}
		
		const numRegex = /^(0[xX][0-9a-fA-F]+|0[bB][01]+|0[oO][0-7]+|(\d+(\.\d*)?|\.\d+)([eE][+-]?\d+)?)([fdlFDL])?/;
		
		const numMatch = numRegex.exec(input.slice(i));
		if (numMatch) {
			const raw = numMatch[0];
			const suffix = numMatch[6] ? numMatch[6].toLowerCase() : null;
			
			let numericValue;
			let subtype;
			
			if (raw.startsWith("0x") || raw.startsWith("0X")) {
				numericValue = parseInt(raw, 16);
				subtype = suffix === 'l' ? 'i64' : 'i32';
			} else if (raw.startsWith("0b") || raw.startsWith("0B")) {
				numericValue = parseInt(raw, 2);
				subtype = suffix === 'l' ? 'i64' : 'i32';
			} else if (raw.startsWith("0o") || raw.startsWith("0O")) {
				numericValue = parseInt(raw, 8);
				subtype = suffix === 'l' ? 'i64' : 'i32';
			} else if (raw.includes('.') || raw.toLowerCase().includes('e')) {
				numericValue = parseFloat(raw);
				subtype = suffix === 'f' ? 'f32' : suffix === 'd' ? 'f64' : fitsF32(numericValue) ? 'f32' : 'f64';
			} else {
				numericValue = parseInt(raw, 10);
				subtype = suffix === 'l' ? 'i64' : 'i32';
			}
			
			if (isNaN(numericValue)) throw new Error(`Invalid number literal at ${token.file}${token.line}:${token.col}`);
			
			tokens.push(
				new Token(
					"number",
					numericValue.toString(), // decimal representation
					line - lineOffset,
					col,
					subtype,
					currentFile
				)
			);
			
			i += raw.length;
			col += raw.length;
			continue;
		}
		
		// Match symbols
		let matchedSymbol = null;
		for (const sym of symbols) {
			if (input.startsWith(sym, i)) {
				matchedSymbol = sym;
				break;
			}
		}
		if (matchedSymbol !== null) {
			tokens.push(new Token("symbol", matchedSymbol, line - lineOffset, col, undefined, currentFile));
			i += matchedSymbol.length;
			col += matchedSymbol.length;
			continue;
		}
		
		// Identifiers and keywords
		const idMatch = /^[a-zA-Z_]\w*/.exec(input.slice(i));
		if (idMatch) {
			const val = idMatch[0];
			const type = keywords.includes(val) ? "keyword" : "identifier";
			tokens.push(new Token(type, val, line - lineOffset, col, undefined, currentFile));
			i += val.length;
			col += val.length;
			continue;
		}
		if (char.charCodeAt(0) == 65533) {i++;continue;}
		
		throw new Error(`Unknown token at ${currentFile}:${line}:${col}: '${char}', ${char.charCodeAt(0)}`);
	}
	
	return tokens;
}

class Parser {
	constructor(tokens) {
		this.tokens = tokens;
		this.pos = 0;
	}
	
	peek(offset = 0) {
		return this.tokens[this.pos + offset];
	}
	
	consume(expectedType, expectedValue = null, msg = "") {
		const token = this.tokens[this.pos];
		if (!token) {
			throw new Error(`Unexpected end of input: expected ${expectedType} ${expectedValue || ""} : ${msg}`);
		}
		if (token.type !== expectedType || (expectedValue !== null && token.value !== expectedValue)) {
			throw new Error(
				`Unexpected token at ${token.file}:${token.line}:${token.col}, expected ${expectedType} ${expectedValue || ""}, got ${token.type} '${token.value}'${msg?(", from: "+msg):""}`
			);
		}
		this.pos++;
		return token;
	}
	
	get() {
		if (this.pos >= this.tokens.length) throw new Error("Unexpected end of input");
		return this.tokens[this.pos++];
	}
	
	parse() {
		const body = [];
		
		while (this.pos < this.tokens.length) {
			while (this.peek() && this.peek().type === "StringLiteral" && this.peek().value === "") {
				this.get(); // skip empty string literal
			}
			const nextToken = this.peek();
			
			if (!nextToken) break;
			
			if (nextToken.type === "keyword" && nextToken.value === "import") {
				body.push(this.parseImport());
			} else if (["=", ";"].includes(this.peek(2)?.value)) {
				body.push(this.parseTopLevelVarDecl());
			} else {
				body.push(this.parseFunction());
			}
		}
		
		return { type: "Program", body };
	}
	
	parseType() {
		let base = this.get().isType().value
		let depth = 0
		for (; this.peek().value == "*" && this.peek(1).value != "("; depth++) { this.get() }
		return base + "*".repeat(depth)
	}
	
	parseImport() {
		let origin = this.peek()
		this.consume("keyword", "import"); // consume 'import'
		let isNative = false;
		if (this.peek().value == ".") {
			isNative = true;
			this.consume("symbol", ".");
		}
		const returnType = this.parseType(); // return type
		const name = this.get().value; // function name
		
		this.consume("symbol", "(");
		
		let params = [];
		while (this.peek() && this.peek().value !== ")") {
			const paramType = this.parseType();
			params.push({ type: "Parameter", paramType });
			
			if (this.peek()?.value === ",") {
				this.consume("symbol", ",");
			} else {
				break;
			}
		}
		
		this.consume("symbol", ")");
		
		let p = name;
		if (this.peek().value == "from") {
			this.consume("keyword", "from")
			p = "";
			while (this.peek().value != ";") {
				p += this.get().value;
			}
		}
		this.consume("symbol", ";");
		
		let m="", path="";
		if (isNative) {
			const t = p.split(".");
			m = t[0];
			path = t.slice(1).join(".");
		} else {
			m = "env";
			path = p;
		}
		params = params.filter(Boolean)
		return {
			type: "FunctionDeclaration",
			modifiers: ["import"],
			returnType,
			name,
			params,
			module:m,
			path,
			body: [],
			pos: origin.pos
		};
	}
	parseTopLevelVarDecl() {
		const origin = this.peek()
		const returnType = this.parseType();
		const name = this.consume("identifier").value;
		
		let expr = null;
		if (this.peek()?.value === "=") {
			this.consume("symbol", "=");
			expr = this.parseExpression();
		}
		this.consume("symbol", ";");
		
		return {
			type: "Global",
			returnType,
			name,
			expr,
			pos: origin.pos
		};
	}
	parseFunction() {
		const pos = this.peek().pos;
		const modifiers = this.parseModifiers();
		const returnType = this.parseType()
		let name = this.get().value;
		while (this.peek().value != "("){name += this.get().value}
		this.consume("symbol", "(");
		const params = this.parseParams();
		this.consume("symbol", ")");
		
		this.consume("symbol", "{");
		let body;
		if (modifiers.includes("native")) {
			body = this.parseNativeBody();
		} else if (modifiers.includes("extern")) {
			// extern functions have no body
			body = [];
		} else {
			body = this.parseStatements();
		}
		let exp = undefined;
		this.consume("symbol", "}");
		if (modifiers.includes("export") && this.peek()?.value == "as") {
			exp = []
			this.get()
			while (this.peek()?.value != ";") {
				exp.push(this.get().value)
			}
		}
		exp = exp ? exp.join("") : exp
		
		return {
			type: "FunctionDeclaration",
			modifiers,
			returnType,
			name,
			params,
			body,
			pos,
			exp
		};
	}
	
	parseModifiers() {
		const mods = [];
		while (true) {
			const token = this.peek();
			if (!token || token.type !== "keyword") break;
			if (modifiers.includes(token.value)) {
				mods.push(this.consume("keyword").value);
			} else {
				break;
			}
		}
		return mods;
	}
	
	parseNativeBody() {
		const nativeLines = [];
		let currentLineTokens = [];
		let lastLine = this.peek().line;
		
		while (this.peek() && this.peek().value !== "}") {
			const tok = this.get();
			
			if (tok.line !== lastLine) {
				nativeLines.push(currentLineTokens);
				currentLineTokens = [];
				lastLine = tok.line;
			}
			currentLineTokens.push(tok);
		}
		
		if (currentLineTokens.length > 0) {
			nativeLines.push(currentLineTokens);
		}
		
		const nativeSource = nativeLines
			.map(
				lineTokens => lineTokens
				.map(t => t.value)
				.join(" ")
				.replace(/ \. /g, ".")
			)
			.join("\n")
			.split(/[\n;]/)
			.map(a => a.trim())
			.filter(a => !!a.trim());
		
		return { type: "NativeBody", source: nativeSource };
	}
	
	parseParams() {
		const params = [];
		while (true) {
			const token = this.peek();
			if (!token || (token.type === "symbol" && token.value === ")")) break;
			const paramType = this.parseType();
			const paramName = this.consume("identifier");
			params.push({ type: "Parameter", name: paramName.value, paramType });
			
			if (this.peek()?.value === ",") {
				this.consume("symbol", ",");
			} else {
				break;
			}
		}
		return params;
	}
	
	parseStatements() {
		const stmts = [];
		while (this.peek() && this.peek().value !== "}") {
			stmts.push(this.parseStatement());
		}
		return stmts;
	}
	
	parseStatement() {
		const token = this.peek();
		
		if (!token) throw new Error("Unexpected end of input while parsing statement");
		
		if (token.type === "keyword") {
			switch (token.value) {
				case "break":
					this.get();
					this.consume("symbol", ";")
					return { type: "breakStatement" };
				case "while":
					return this.parseWhile();
				case "for":
					return this.parseFor();
				case "if":
					return this.parseIf();
				case "return":
					return this.parseReturn();
				default:
					// Possibly variable declaration
					if (types.includes(token.value)) {
						return this.parseVarDecl();
					}
					break;
			}
		}
		
		
		if (token.type === "identifier") {
			const next = this.peek(1);
			if (next && next.type === "symbol") {
				if (next.value === "(") return this.parseFunctionCall();
				
				const assignmentOperators = [
					"=", "+=", "-=", "*=", "/=", "%=",
					"&=", "|=", "^=", "<<=", ">>=", ">>>="
				];
				
				if (assignmentOperators.includes(next.value)) {
					return this.parseAssignment();
				}
			}
		}
		
		throw new Error(`Unexpected token in statement at ${token.file}:${token.line}:${token.col} - ${token.type} '${token.value}'`);
	}
	
	parseWhile() {
		const pos = this.peek().pos;
		this.consume("keyword", "while");
		this.consume("symbol", "(");
		const condition = this.parseExpression();
		this.consume("symbol", ")");
		
		this.consume("symbol", "{");
		const body = this.parseStatements();
		this.consume("symbol", "}");
		
		return {
			type: "WhileStatement",
			condition,
			body,
			pos
		};
	}
	
	parseFor() {
		this.consume("keyword", "for");
		throw new Error("Parsing 'for' loops not implemented yet");
	}
	
	parseIf() {
		const pos = this.peek().pos;
		this.consume("keyword", "if");
		this.consume("symbol", "(");
		const condition = this.parseExpression();
		this.consume("symbol", ")");
		
		const consequent = this.parseBlockOrStatement();
		
		const elseIfs = [];
		let alternate = null;
		
		while (this.peek() && this.peek().type === "keyword" &&
			(this.peek().value === "else" || this.peek().value === "elif")) {
			
			if (this.peek().value === "else") {
				this.consume("keyword", "else");
				if (this.peek() && this.peek().type === "keyword" && this.peek().value === "if") {
					// else if branch
					this.consume("keyword", "if");
					this.consume("symbol", "(");
					const elifCond = this.parseExpression();
					this.consume("symbol", ")");
					const elifCons = this.parseBlockOrStatement();
					elseIfs.push({ condition: elifCond, consequent: elifCons });
				} else {
					// else branch
					alternate = this.parseBlockOrStatement();
					break;
				}
			} else {
				// elif branch
				this.consume("keyword", "elif");
				this.consume("symbol", "(");
				const elifCond = this.parseExpression();
				this.consume("symbol", ")");
				const elifCons = this.parseBlockOrStatement();
				elseIfs.push({ condition: elifCond, consequent: elifCons });
			}
		}
		
		return {
			type: "IfStatement",
			condition,
			consequent,
			elseIfs,
			alternate,
			pos
		};
	}
	
	parseBlockOrStatement() {
		if (this.peek() && this.peek().type === "symbol" && this.peek().value === "{") {
			this.consume("symbol", "{");
			const stmts = this.parseStatements();
			this.consume("symbol", "}");
			return stmts;
		}
		return [this.parseStatement()];
	}
	
	parseReturn() {
		const pos = this.peek().pos;
		this.consume("keyword", "return");
		let expr;
		if (this.peek().value != ";")
			expr = this.parseExpression();
		this.consume("symbol", ";");
		return {
			type: "ReturnStatement",
			expr,
			pos
		};
	}
	
	parseFunctionCall() {
		const pos = this.peek().pos;
		const name = this.get().value;
		this.consume("symbol", "(");
		const args = [];
		
		while (this.peek() && this.peek().value !== ")") {
			args.push(this.parseExpression());
			if (this.peek()?.value === ",") {
				this.consume("symbol", ",");
			} else {
				break;
			}
		}
		
		this.consume("symbol", ")");
		this.consume("symbol", ";");
		
		return { type: "CallExpression", name, args, pos };
	}
	
	parseAssignment() {
		const pos = this.peek().pos;
		const name = this.consume("identifier").value;
		const next = this.peek();
		
		if (!next || next.type !== "symbol") {
			throw new Error(`Expected assignment operator after identifier at ${pos.line}:${pos.col}`);
		}
		
		const op = next.value;
		this.consume("symbol", op);
		
		const rhs = this.parseExpression();
		this.consume("symbol", ";");
		
		// Check for compound assignment
		const compoundOps = {
			"+=": "+",
			"-=": "-",
			"*=": "*",
			"/=": "/",
			"%=": "%",
			"&=": "&",
			"|=": "|",
			"^=": "^",
			"<<=": "<<",
			">>=": ">>",
			">>>=": ">>>"
		};
		
		if (compoundOps[op]) {
			return {
				type: "Assignment",
				name,
				expr: {
					type: "BinaryExpression",
					operator: compoundOps[op],
					left: { type: "Identifier", name },
					right: rhs,
					pos
				},
				pos
			};
		}
		
		if (op === "=") {
			return { type: "Assignment", name, expr: rhs, pos };
		}
		
		throw new Error(`Unsupported assignment operator '${op}' at ${pos.line}:${pos.col}`);
	}
	
	parseVarDecl() {
		const pos = this.peek().pos;
		const returnType = this.parseType()
		const name = this.consume("identifier").value
		let expr = null
		if (this.peek().value == "=") {
			this.consume("symbol", "=")
			expr = this.parseExpression()
		}
		this.consume("symbol", ";")
		return { type: "varDecl", returnType, name, expr, pos };
	}
	
	// Pratt parser for expressions
	
	parseExpression(precedence = 0) {
		const pos = this.peek().pos;
		let left = this.parseUnary();
		
		while (true) {
			const opToken = this.peek();
			if (!opToken || opToken.type !== "symbol") break;
			
			const opInfo = OPERATORS[opToken.value];
			if (!opInfo) break;
			
			// Stop if operator precedence is less than current precedence
			if (opInfo.prec < precedence) break;
			
			// If same precedence and left-associative, stop to avoid infinite loop
			if (opInfo.prec === precedence && opInfo.assoc === "left") break;
			
			this.consume("symbol", opToken.value);
			
			const nextPrecedence = opInfo.assoc === "left" ? opInfo.prec + 1 : opInfo.prec;
			const right = this.parseExpression(nextPrecedence);
			
			left = {
				type: "BinaryExpression",
				operator: opToken.value,
				left,
				right,
				pos
			};
		}
		
		return left;
	}
	
	parseCast() {
		if (this.peek().value === "(") {
			// Save current position for backtracking
			const startPos = this.pos;
			
			this.consume("symbol", "(");
			const possibleTypeToken = this.peek();
			
			// Check if this is a valid type keyword
			if (possibleTypeToken && possibleTypeToken.type === "keyword" && types.includes(possibleTypeToken.value)) {
				const castType = this.parseType()
				
				if (this.peek() && this.peek().value === ")") {
					this.consume("symbol", ")");
					// Now parse the expression to cast
					const expr = this.parseUnary();
					
					return {
						type: "CastExpression",
						returnType:castType,
						expr,
						pos: possibleTypeToken.pos,
					};
				}
			}
			
			// Not a cast: rewind and return null
			this.pos = startPos;
		}
		return null;
	}
	
	parseUnary() {
		// Try cast first
		const castExpr = this.parseCast();
		if (castExpr) return castExpr;
		
		// Then existing unary operators
		const token = this.peek();
		if (token && token.type === "symbol" && unary.includes(token.value)) {
			const op = this.get().value;
			const expr = this.parseUnary();
			return { type: "UnaryExpression", operator: op, expr, pos: token.pos };
		}
		
		return this.parsePrimary();
	}
	
	parsePrimary() {
		const token = this.peek();
		if (!token) throw new Error("Unexpected end of input");
		
		switch (token.type) {
			case "number":
				this.consume("number");
				return { type: "Literal", value: token.value, returnType: token.subtype };
			case "identifier": {
				const id = this.consume("identifier");
				if (this.peek()?.value === "(") {
					// Function call expression (not statement)
					this.consume("symbol", "(");
					const args = [];
					while (this.peek()?.value !== ")") {
						args.push(this.parseExpression());
						if (this.peek()?.value === ",") this.consume("symbol", ",");
						else break;
					}
					this.consume("symbol", ")");
					return { type: "CallExpression", name: id.value, args };
				}
				return { type: "Identifier", name: id.value };
			}
			case "StringLiteral":
				return this.get();
			case "symbol":
				if (token.value === "(") {
					this.consume("symbol", "(");
					const expr = this.parseExpression();
					this.consume("symbol", ")");
					return expr;
				}
				break;
		}
		
		throw new Error(`Unexpected token: ${token.type} '${token.value}' at ${token.file}${token.line}:${token.col}`);
	}
}

module.exports = {tokenize, Parser}