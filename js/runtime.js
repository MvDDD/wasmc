const {preprocess} = require("./preprocessor.js")
const {Parser, tokenize} = require("./parser.js")
const {compile} = require("./compiler.js")
const {assemble} = require("./assembler.js")
const fs = require("fs")

class TrueInstance {
	constructor() {
		const proto = Object.getPrototypeOf(this);
		for (const key of Object.getOwnPropertyNames(proto)) {
			if (key !== 'constructor' && typeof proto[key] === 'function') {
				// Copy & bind prototype method as instance method
				this[key] = proto[key].bind(this);
			}
		}
	}
}

class RingBuffer extends TrueInstance {
	constructor(capacity, { overwrite = false } = {}) {
		super()
		if (!Number.isInteger(capacity) || capacity <= 0)
			throw new Error("Capacity must be a positive integer.");
		
		this.buffer = new Array(capacity);
		this.capacity = capacity;
		this.head = 0; // Next write
		this.tail = 0; // Next read
		this.length = 0;
		this.overwrite = overwrite;
	}
	
	write(value) {
		if (typeof value == "number") {
			if (this.isFull()) {
				if (this.overwrite) {
					this.tail = (this.tail + 1) % this.capacity; // drop oldest
				} else {
					throw new Error("Buffer is full");
				}
			}
			this.buffer[this.head] = value;
			this.head = (this.head + 1) % this.capacity;
			if (this.length < this.capacity) this.length++;
		} else {
			for (const ch of value) {
				this.write(ch.charCodeAt(0))
			}
		}
	}
	
	read() {
		if (this.isEmpty()) {
			return null
		}
		const value = this.buffer[this.tail];
		this.tail = (this.tail + 1) % this.capacity;
		this.length--;
		return value;
	}
	
	peek() {
		if (this.isEmpty()) return null;
		return this.buffer[this.tail];
	}
	
	isEmpty() {
		return this.length === 0;
	}
	
	isFull() {
		return this.length === this.capacity;
	}
	
	size() {
		return this.length;
	}
	
	clear() {
		this.head = 0;
		this.tail = 0;
		this.length = 0;
	}
	
	debug() {
		const chars = this.buffer
			.filter(b => typeof b === 'number')
			.map(b => String.fromCharCode(b))
			.join('');
		console.log(chars);
	}
	
	flush() {
		let buff = ""
		let char = this.read()
		while (char != null) {
			buff += String.fromCharCode(char & 0xff)
			char = this.read()
		}
		return buff
	}
}

function flatObj(obj) {
	function flatObj(obj, prefix = '', result = {}) {
		if (obj === null || typeof obj !== 'object') {
			result[prefix] = obj;
			return result;
		}
		
		// Get ALL own property names, enumerable or not
		const keys = Object.getOwnPropertyNames(obj);
		
		for (const key of keys) {
			const value = obj[key];
			const newKey = prefix ? `${prefix}.${key}` : key;
			
			// Prevent infinite recursion on circular refs by skipping functions (optional)
			if (typeof value === 'object' && value !== null) {
				flatObj(value, newKey, result);
			} else {
				result[newKey] = value;
			}
		}
		
		return result;
	}
	const result = {};
	for (const key in obj) {
		if (typeof obj[key] === 'object' && obj[key] !== null) {
			result[key] = flatObj(obj[key]);
		} else {
			result[key] = obj[key];
		}
	}
	return result;
}

async function asyncWait(time) {
	await new Promise((r) => setTimeout(r, time))
}
const u8 = "u8",
	i8 = "i8",
	i16 = "i16",
	u16 = "u16",
	i32 = "i32",
	u32 = "u32",
	i64 = "i64",
	u64 = "u64",
	f32 = "f32",
	f64 = "f64"
class WasmInstance extends TrueInstance {
	constructor(wasm, imports, data) {
		super()
		let self=this
		this.stdin = new RingBuffer(4096)
		this.stdout = new RingBuffer(4096)
		this.stderr = new RingBuffer(4096)
		this.defaultData = data;
		this._dirtyMem = true
		
		imports = {
			"env": imports ?? {},
			"native": {
				"stdin": this.stdin,
				"stdout": this.stdout,
				"stderr": this.stderr,
				"abort": ()=>{throw new Error(self.stderr.flush())}
			}
		}
		let flat = flatObj(imports)
		this._memory = flat.env.memory = new WebAssembly.Memory({ initial: 1 })
		this.w = WebAssembly.instantiate(wasm, flat)
	}
	static fromFile(...a) {
		return WasmInstance.fromPath(...a)
	}
	static async fromPath(path, imports) {
		this._0 = await preprocess(/*"#include <wasm.c>\n*/"#include \"" + path + "\"")
		fs.writeFileSync("preprocessed.wasmc", this._0)
		//console.log(this._0)
		this._1 = tokenize(this._0);
		this._2 = new Parser(this._1);
		this._3 = this._2.parse();
		const compiled = compile(this._3);
		fs.writeFileSync("compiled.watc", compiled.compiled)
		this._4 = compiled.compiled
		this._5 = assemble(this._4);
		fs.writeFileSync("main.wasm", this._5)
		let instance = new WasmInstance(this._5, imports, compiled.data)
		Object.assign(instance, this)
		return instance
	}
	async start() {
		this.i = (await this.w).instance.exports
		for (let key in this.i) {
			let target = this
			key.split(".").slice(0, -1).forEach(a => {
				if (!(a in target)) {
					target[a] = {}
				}
				target = target[a]
			})
			if (typeof this.i[key] == "function") {
				target[key.split(".").at(-1)] = (function(...a) {
					
					console.log("calling " + key + " with " + a.join(" "))
					
					// every call into wasm invalidates the memorybuffers in js
					this._dirtyMem = true; 
					let result;
					result = this.i[key](...a)
					if (!this.stderr.isEmpty()) {
						console.error(this.stderr.flush())
					}
					console.log("result: " + result)
					return result;
				}).bind(this)
			}
		}
		for (const key in this.startup?.before ?? {}) {
			const fn = this.startup[key];
			if (typeof fn === 'function') fn();
		}
		if (this.defaultData) {
			Array.from(this.defaultData).forEach((c,i)=>this._s("i8",i,c.charCodeAt(0)))
		}
		for (const key in this.startup?.after ?? {}) {
			const fn = this.startup[key];
			if (typeof fn === 'function') fn();
		}
	}
	_updateMem() {
		if (!this._u8 || this._dirtyMem) {
			this._u8 = new Uint8Array(this._memory.buffer);
			this._u16 = new Uint16Array(this._memory.buffer);
			this._u32 = new Uint32Array(this._memory.buffer);
			this._u64 = new BigUint64Array(this._memory.buffer);
			this._i8 = new Int8Array(this._memory.buffer);
			this._i16 = new Int16Array(this._memory.buffer);
			this._i32 = new Int32Array(this._memory.buffer);
			this._i64 = new BigInt64Array(this._memory.buffer);
			this._f32 = new Float32Array(this._memory.buffer)
			this._f64 = new Float64Array(this._memory.buffer)
		}
		this._dirtyMem = false;
	}
	_s(type, index, byte) {
		this._updateMem();
		const arr = this["_" + type];
		const i = (index / arr.BYTES_PER_ELEMENT) >>> 0;
		arr[i] = byte;
	}
	
	_g(type, index) {
		this._updateMem();
		const arr = this["_" + type];
		const i = (index / arr.BYTES_PER_ELEMENT) >>> 0;
		return arr[i];
	}
	
	
	_putString(string) {
		let buffer = new TextEncoder().encode(string)
		const alloc = this.malloc(buffer.length + 1)
		for (let i = 0; i < buffer.length; i++) {
			this._s(u8, alloc + i, buffer[i])
		}
		this._s(u8, alloc + buffer.length, 0)
		return alloc
	}
	
	_putString_raw(p, string) {
		let buffer = new TextEncoder().encode(string)
		for (let i = 0; i < buffer.length; i++) {
			this._s(u8, p + i, buffer[i])
		}
		this._s(u8, p + buffer.length, 0)
	}
	
	_getString(p) {
		let buff = [];
		let char = this._g(u8, p++);
		while (char) {
			buff.push(char);
			char = this._g(u8, p++);
		}
		return new TextDecoder().decode(new Uint8Array(buff));
	}
	
	_getString_raw(p, len) {
		const bytes = new Uint8Array(len);
		for (let i = 0; i < len; i++) {
			bytes[i] = this._g(u8, p + i);
		}
		return new TextDecoder().decode(bytes);
	}
	
	_get(p, len) {
		const bytes = new Uint8Array(len);
		for (let i = 0; i < len; i++) {
			bytes[i] = this._g(u8, p + i);
		}
		return bytes
	}
	
}

module.exports = {TrueInstance, WasmInstance, RingBuffer}
