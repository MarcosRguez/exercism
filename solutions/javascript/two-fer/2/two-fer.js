/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 2/2/2024
 * @desc Crea una oración de la forma "Uno para X, uno para mí"
 * @see {@link https://exercism.org/tracks/javascript/exercises/two-fer}
 *
 */

/**
 * @description Two Fer
 * @param {String} nombre @default you
 * @return {String} One for ${nombre}, one for me.
 */
export const twoFer = (nombre) => {
  if (nombre === undefined) return 'One for you, one for me.';
  return `One for ${nombre}, one for me.`;
};
