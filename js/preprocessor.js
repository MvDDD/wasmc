const fs = require("fs").promises;
const path = require("path");

async function preprocess(data, file="") {

	const lines = data.replace(/\/\/.*/g, "").split("\n");
	const results = Array(lines.length).fill(null);
	const includePromises = [];

	for (let i = 0; i < lines.length; i++) {
		const line = lines[i];
		const trimmed = line.trim();
		const match = trimmed.match(/^#\s*include\s*(<|")([^>"]+)[>"]/);

		if (match) {
			const [, type, includePath] = match;
			const includeIndex = i;

			let fullPath;
			if (type === "<") {
				fullPath = path.join(__dirname, "../", "include", includePath);
			} else {
				fullPath = path.resolve(path.dirname(file), includePath);
			}

			const promise = fs.readFile(fullPath, "utf-8")
				.then(includedContent =>
					preprocess(includedContent, fullPath) // pass fullPath as file
				)
				.then(preprocessed => {
					results[includeIndex] = `#line 1 "${includePath}"\n${preprocessed}\n#line ${includeIndex + 1} "${file}"`;
				})
				.catch(err => {
					throw new Error(`Error including "${includePath}" at ${file}:${includeIndex + 1}\n${err.message}`);
				});

			includePromises.push(promise);
		} else {
			results[i] = line;
		}
	}

	await Promise.all(includePromises);
	return results.join("\n");
}

module.exports = { preprocess };
