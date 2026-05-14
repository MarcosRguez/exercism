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
 * @see {@link https://exercism.org/tracks/javascript/exercises/matching-brackets}
 *
 */

const CARACTERES_APERTURA_CIERRE = ['(', ')', '[', ']', '{', '}', '<', '>'];
const CARACTERES_APERTURA = ['(', '[', '{', '<'];
const CARACTERES_CIERRE = [')', ']', '}', '>'];

/**
 * @description Comprueba si una cadena de caraceteres tiene todos los
 * paréntesis, corchetes y llaves correctamente cerrados y anidados
 * @param {String} sample
 * @returns {Boolean} true si están bien cerrados y anidados, false de lo
 *     contrario
 */
export const isPaired = (sample) => {
  let parentesis = 0;
  let corchetes = 0;
  let llaves = 0;
  for (let i = 0; i < sample.length; i++) {
    if (!CARACTERES_APERTURA_CIERRE.includes(sample.charAt(i))) continue;
    switch (sample[i]) {
      case '(':
        parentesis++;
        break;
      case ')':
        parentesis--;
        break;
      case '[':
        corchetes++;
        break;
      case ']':
        corchetes--;
        break;
      case '{':
        llaves++;
        break;
      case '}':
        llaves--;
        break;
      default:
        break;
    }
    // cerrar antes de abrir
    if ((parentesis < 0) || (corchetes < 0) || (llaves < 0)) return false;
    // cerrar en orden incorrecto
    if (i > 0 && CARACTERES_CIERRE.includes(sample.charAt(i)) &&
        CARACTERES_APERTURA.includes(sample.charAt(i - 1)) &&
        (CARACTERES_CIERRE.indexOf(sample.charAt(i)) !==
         CARACTERES_APERTURA.indexOf(sample.charAt(i - 1)))) {
      return false;
    }
  }
  // están bien cerrados
  if ((parentesis === 0) && (corchetes === 0) && (llaves === 0)) return true;
  // no están bien cerrados
  return false;
};
