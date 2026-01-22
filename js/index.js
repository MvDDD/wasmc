let {WasmInstance, TrueInstance, RingBuffer} = require("./runtime.js")




function dumpmem(range) {
function printableChar(byte) {
    if (byte >= 0x20 && byte <= 0x7E) return String.fromCharCode(byte); // printable ASCII
    if (byte === 0x7F) return "\u2421"; // DEL

    // Unicode Control Pictures: 0x00–0x1F → U+2400–U+241F
    if (byte <= 0x1F) return String.fromCharCode(0x2400 + byte);

    // Extended ASCII: show as hex
    return '.';
}
	arr = Array.from(new Uint8Array(range.buffer))
	
	let i;
	let line = ""
	let linearr = []
	let lines = []
	for (i = 0; i < arr.length; i++){
		if (i%16 == 0 && i != 0){
			lines.push((i-16).toString().padStart(8, " ") + " |"+line+" | "+linearr.map(printableChar).join(" "))
			line = ""
			linearr=[]
		}
		line += " "+arr[i].toString(16).padStart(2,"0")
		linearr.push(arr[i])
	}
	if (i%16 == 0){
						lines.push((i-16).toString().padStart(8, " ") + " |"+line.padEnd(16*3, " ")+" | "+linearr.map(printableChar).join(" "))
	}
	return lines
}

let wasm;
(async () => {
	wasm = await WasmInstance.fromFile("main.c")
	await wasm.start()
	dumpmem(wasm._get(0, 256)).forEach(l=>console.log(l))
	//wasm.main()
	let ptr = wasm._putString("hello")
	console.log(wasm.strlen(ptr));
	dumpmem(wasm._get(0, 256)).forEach(l=>console.log(l))
	console.log(wasm.stdout.flush())
})().catch(e=>console.error(e));
