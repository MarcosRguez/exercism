/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 2/2/2024
 * @desc Este programa implementa una función que transcribe una secuencia de
 * ADN a ARN
 * @see {@link https://exercism.org/tracks/javascript/exercises/rna-transcription}
 *
 */

/**
 * @description Transcribe una secuencia de ADN a ARN
 * @param {String} sequencia secuencia de ADN (sólo contiene G,C,T,A)
 * @returns {String} secuencia de ARN
 */
export const toRna = (sequencia) => {
  let rna = '';
  for (const ELEMENT of sequencia) {
    switch (ELEMENT) {
      case 'G':
        rna = rna.concat('C');
        break;
      case 'C':
        rna = rna.concat('G');
        break;
      case 'T':
        rna = rna.concat('A');
        break;
      case 'A':
        rna = rna.concat('U');
        break;
      default:
        break;
    }
  }
  return rna;
};
