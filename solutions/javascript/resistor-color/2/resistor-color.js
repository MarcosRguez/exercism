/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 2/2/2024
 * @desc Este programa resuelve un ejercicio sobre obtener el índice de un
 * elemento en un array
 * @see {@link https://exercism.org/tracks/javascript/exercises/resistor-color}
 *
 */

export const COLORS = [
  'black',
  'brown',
  'red',
  'orange',
  'yellow',
  'green',
  'blue',
  'violet',
  'grey',
  'white',
];


/**
 * @description Devuelve el índice del código de color
 * @param {COLORS} color
 * @returns {Number} Índice
 */
export const colorCode = (color) => COLORS.indexOf(color);
