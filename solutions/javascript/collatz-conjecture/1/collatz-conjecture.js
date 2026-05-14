//
// This is only a SKELETON file for the 'Collatz Conjecture' exercise. It's been provided as a
// convenience to get you started writing code faster.
//

export const steps = (numero) => {
	if (numero <= 0) throw new Error('Only positive numbers are allowed');
	let pasos = 0;
	while (numero != 1) {
		pasos++;
		if (numero % 2 === 0) {
			numero /= 2;
		} else {
			numero *= 3;
			numero++;
		}
	}
	return pasos;
};