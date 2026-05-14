//
// This is only a SKELETON file for the 'Square root' exercise. It's been provided as a
// convenience to get you started writing code faster.
//

export const squareRoot = (numero) => {
	if (numero == 0) {
		return 0;
	}
	let guess = numero / 2;
	let shift = numero / 3;
	while (Math.abs((guess * guess) - numero) > 10e-10) {
		if ((guess * guess) > numero) {
			guess -= shift;
		} else {
			guess += shift;
		}
		guess = Math.abs(guess);
		shift /= 1.5;
	}
	while ((guess * guess) < numero) {
		guess += 0.5;
	}
	return parseInt(guess);
};
