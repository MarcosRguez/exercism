/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 12/2/2024
 * @desc Este programa implementa una función para convertir números arábigos a
 * números romanos
 * @see {@link https://exercism.org/tracks/typescript/exercises/roman-numerals}
 *
 */

/**
 * @description Transforma un número arábigo en un número romano
 * @param numero un número natural
 * @returns número romano
 */
export const toRoman = (numero: number): string => {
  let romano = '';
  for (let i = numero / 1000; i >= 1; i--) {
    romano = romano.concat('M');
    numero -= 1000;
  }
  for (let i = numero / 500; i >= 1; i--) {
    romano = romano.concat('D');
    numero -= 500;
  }
  for (let i = numero / 100; i >= 1; i--) {
    romano = romano.concat('C');
    numero -= 100;
  }
  for (let i = numero / 50; i >= 1; i--) {
    romano = romano.concat('L');
    numero -= 50;
  }
  for (let i = numero / 10; i >= 1; i--) {
    romano = romano.concat('X');
    numero -= 10;
  }
  for (let i = numero / 5; i >= 1; i--) {
    romano = romano.concat('V');
    numero -= 5;
  }
  for (; numero > 0; numero--) {
    romano = romano.concat('I');
  }
  romano = romano.replace('DCCCC', 'CM');
  romano = romano.replace('CCCC', 'CD');
  romano = romano.replace('LXXXX', 'XC');
  romano = romano.replace('XXXX', 'XL');
  romano = romano.replace('VIIII', 'IX');
  romano = romano.replace('IIII', 'IV');
  return romano;
};
