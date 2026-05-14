/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 12/2/2024
 * @desc Este programa implementa una función para calcular el número de pasos
 * para llegar a 1 usando la conjetura de Collatz.
 * @see {@link https://exercism.org/tracks/typescript/exercises/collatz-conjecture}
 *
 */

/**
 * @description Dado un número, calcula el número de pasos para llegar a 1
 * siguiendo la conjetura de Collatz
 * @param numero número dado
 * @returns Número de pasos para llegar a 1
 */
export function steps(numero: number): number {
  if (numero <= 0 || !(numero === parseInt(numero.toString()))) {
    throw new Error('Only positive integers are allowed');
  }
  let pasos = 0;
  while (numero !== 1) {
    pasos++;
    if (numero % 2 === 0) {
      numero /= 2;
    } else {
      numero *= 3;
      numero++;
    }
  }
  return pasos;
}
