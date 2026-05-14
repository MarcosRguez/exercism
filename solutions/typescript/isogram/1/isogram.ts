export function isIsogram(str: string): boolean {
	let letras: Set<String> = new Set;
	for (let char of str) {
		char = char.toLowerCase();
		if (char == ' ' || char == '-') {
			continue;
		}
		if (letras.has(char)) {
			return false;
		} else {
			letras.add(char);
		}
	}
	return true;
}