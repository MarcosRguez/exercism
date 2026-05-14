//
// This is only a SKELETON file for the 'Nth Prime' exercise. It's been provided as a
// convenience to get you started writing code faster.
//

const esPrimo = (numero) => {
	for (let divisor = numero / 2; divisor > 1; divisor--) {
		if (numero % divisor === 0) return false;
	}
	return true;
}

export const prime = (indice) => {
	let numero = 2;
	for (; indice > 0; indice--, numero += 2) {
		while (!esPrimo(numero)) {
			numero += 2;
		}
	}
	return numero;
};
