/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 12/2/2024
 * @desc Este programa implementa una función para invertir strings
 * @see {@link https://exercism.org/tracks/typescript/exercises/reverse-string}
 *
 */

/**
 * @description invierte la cadena dada
 * @param sample la cadena dada
 * @returns la cadena invertida
 */
export function reverse(sample: string): string {
  return sample.split('').reverse().join('');
}
