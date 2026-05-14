//
// This is only a SKELETON file for the 'Matching Brackets' exercise. It's been provided as a
// convenience to get you started writing code faster.
//


export const isPaired = (sample) => {
	let parentesis = 0;
	let corchetes = 0;
	let llaves = 0;
	/// 1: parentesis++ ; 2: corchetes++ ; 3: llaves++ ;
	/// -1: parentesis-- ; -2: corchetes-- ; -3: llaves-- ;
	let last_increased = 0;
	let pre_last_increased = 0;
	for (let i = 0; i < sample.length; i++) {
		pre_last_increased = last_increased;
		/// conteo de cada tipo
		switch (sample[i]) {
			case '(':
				parentesis++;
				last_increased = 1;
				break;
			case ')':
				parentesis--;
				last_increased = -1;
				break;
			case '[':
				corchetes++;
				last_increased = 2;
				break;
			case ']':
				corchetes--;
				last_increased = -2;
				break;
			case '{':
				llaves++;
				last_increased = 3;
				break;
			case '}':
				llaves--;
				last_increased = -3;
				break;
			default:
				break;
		}
		/// incongruencia
		if ((parentesis < 0) || (corchetes < 0) || (llaves < 0)) {
			return false;
		}
		/// inanidación
		if ((last_increased < 0) && (pre_last_increased > 0) && (pre_last_increased != Math.abs(last_increased)) && (i > 0)) {
			return false;
		}
	}
	/// están bien cerrados
	if ((parentesis === 0) && (corchetes === 0) && (llaves === 0)) {
		return true;
	}
	/// no están bien cerrados
	return false;
};
