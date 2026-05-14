/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 2/2/2024
 * @desc Este programa implementa una función para comprobar si una cadena de
 * signos de apertura y cierre están correctamente cerrados
 * @see {@link https://exercism.org/tracks/javascript/exercises/nth-prime}
 *
 */


/**
 * @description determina si un número es primo
 * @param {Number} numero 
 * @returns {boolean} true si es primo, false si no lo es
 */
const esPrimo = (numero) => {
	for (let divisor = 2; divisor * divisor < numero; divisor++) {
		if (numero % divisor === 0) return false;
	}
	return true;
}

/**
 * @description calcula el iésimo número primo
 * @param {Number} indice iésimo número primo
 * @returns {Number} iésimo número primo
 */
export const prime = (indice) => {
	if (indice === 0) throw new Error("there is no zeroth prime");
	if (indice === 1) return 2;
	let numero = 3;
	// indice--;
	for (; indice > 2; indice--, numero += 2) {
		while (!esPrimo(numero)) numero += 2;
	}
	return numero;
};
