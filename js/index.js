let {WasmInstance, TrueInstance, RingBuffer} = require("./runtime.js")
function putMem(range) {
	return Array.from(new BigUint64Array(range.buffer)).map((val, i) => {
		const offset = (i * 8).toString().padEnd(5, " ");
		
		const hex = val.toString(16).padStart(16, "0")
			.replace(/(..)(..)(..)(..)(..)(..)(..)(..)/, "$8 $7 $6 $5 $4 $3 $2 $1");
		
		const ascii = val.toString(16).padStart(16, "0")
			.match(/(..)?(..)?(..)?(..)?(..)?(..)?(..)?(..)?/)
			.slice(1)
			.map(b => {
				const charCode = parseInt(b, 16);
				return (charCode >= 0x20 && charCode <= 0x7E) ? String.fromCharCode(charCode) : '.';
			})
			.reverse().join(" ");
		
		return `${offset} | ${hex} | ${ascii}`;
	}).join("\n");
}

let wasm;
(async () => {
	wasm = await WasmInstance.fromFile("main.c")
	await wasm.start()
	//document.getElementById("0").value = wasm._0//putMem(wasm._get(0, 256))
    wasm.main()
	console.log(putMem(wasm._get(0, 256)))
	console.log(wasm.stdout.flush())
})();
