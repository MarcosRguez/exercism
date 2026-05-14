#include "rna_transcription.h"

namespace rna_transcription {

char to_rna(char nucleotide) {
  switch (nucleotide) {
    case 'G':
      return 'C';
    case 'C':
      return 'G';
    case 'T':
      return 'A';
    case 'A':
      return 'U';
    default:
      break;
  }
  throw "🚗🚚🚚🚒";
}
std::string to_rna(const std::string& cadena) {
  std::string resultado;
  for (const auto& i : cadena) {
    switch (i) {
      case 'G':
        resultado.push_back('C');
        break;
      case 'C':
        resultado.push_back('G');
        break;
      case 'T':
        resultado.push_back('A');
        break;
      case 'A':
        resultado.push_back('U');
        break;
      default:
        break;
    }
  }
  return resultado;
}

}  // namespace rna_transcription
