//
// This is only a SKELETON file for the 'Roman Numerals' exercise. It's been provided as a
// convenience to get you started writing code faster.
//

export const toRoman = (numero) => {
	let romano = '';
	for (let i = numero / 1000; i >= 1; i--) {
		romano = romano.concat('M');
		numero -= 1000;
	}
	for (let i = numero / 500; i >= 1; i--) {
		romano = romano.concat('D');
		numero -= 500;
	}
	for (let i = numero / 100; i >= 1; i--) {
		romano = romano.concat('C');
		numero -= 100;
	}
	for (let i = numero / 50; i >= 1; i--) {
		romano = romano.concat('L');
		numero -= 50;
	}
	for (let i = numero / 10; i >= 1; i--) {
		romano = romano.concat('X');
		numero -= 10;
	}
	for (let i = numero / 5; i >= 1; i--) {
		romano = romano.concat('V');
		numero -= 5;
	}
	for (; numero > 0; numero--) {
		romano = romano.concat('I');
	}
	/// Ahora lo refinamos
	romano = romano.replace('VIIII', 'IX');
	romano = romano.replace('IIII', 'IV');
	romano = romano.replace('LXXXX', 'XC');
	romano = romano.replace('XXXX', 'XL');
	romano = romano.replace('DCCCC', 'CM');
	romano = romano.replace('CCCC', 'CD');
	return romano;
};
