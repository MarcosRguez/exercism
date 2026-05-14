/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 2/2/2024
 * @desc Este programa implementa una función para calcular la raíz cuadrada
 * @see {@link https://exercism.org/tracks/javascript/exercises/square-root}
 *
 */

/**
 * @description Calcula la raíz entera de un número
 * @param {Number} numero número entero
 * @returns {Number} número entero, raíz de numero
 */
export const squareRoot = (numero) => {
  if (numero == 0) return 0;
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
  if ((guess * guess) < numero) guess++;
  return parseInt(guess);
};
