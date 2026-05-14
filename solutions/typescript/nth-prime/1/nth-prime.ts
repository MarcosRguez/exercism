/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 12/2/2024
 * @desc Este programa implementa una función para determinar el iésimo número
 * primo
 * @see {@link https://exercism.org/tracks/typescript/exercises/nth-prime}
 *
 */

/**
 * @description determina si un número es primo
 * @param numero
 * @returns true si es primo, false si no lo es
 */
const esPrimo = (numero: number): boolean => {
  for (let divisor = 2; divisor * divisor <= numero; divisor++) {
    if (numero % divisor === 0) return false;
  }
  return true;
};

/**
 * @description calcula el iésimo número primo
 * @param indice iésimo número primo
 * @returns iésimo número primo
 */
export function nth(indice: number): number {
  if (indice === 0) throw new Error('Prime is not possible');
  if (indice === 1) return 2;
  if (indice === 2) return 3;
  let numero = 3;
  for (; indice > 2; indice--) {
    numero += 2;
    while (!esPrimo(numero)) numero += 2;
  }
  return numero;
}
