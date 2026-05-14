/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 2/2/2024
 * @desc Este programa implementa una función para calcular el número de pasos
 * para llegar a 1 usando la conjetura de Collatz.
 * @see {@link https://exercism.org/tracks/javascript/exercises/collatz-conjecture}
 *
 */

/**
 * @description Dado un número, calcula el número de pasos para llegar a 1
 * siguiendo la conjetura de Collatz
 * @param {Number} numero
 * @returns {Number} Número de pasos para llegar a 1
 */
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