/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 11/2/2024
 * @desc Crea una oración de la forma "Uno para X, uno para mí"
 * @see {@link https://exercism.org/tracks/typescript/exercises/two-fer}
 *
 */

/**
 * @description Two Fer
 * @param nombre por defecto 'you'
 * @returns One for ${nombre}, one for me.
 */
export function twoFer(nombre: string = ''): string {
  if (nombre === '') return 'One for you, one for me.';
  return `One for ${nombre}, one for me.`;
}
