#include "protein_translation.h"

namespace protein_translation {

std::vector<std::string> proteins(const std::string& cadena) {
  std::vector<std::string> resultado;
  std::vector<std::string> codons;
  for (std::size_t i{0}; i < cadena.length(); i += 3) {
    std::string codon = cadena.substr(i, 3);
    codons.push_back(codon);
  }
  for (const auto& i : codons) {
    if (i == "AUG") {
      resultado.push_back("Methionine");
    } else if (i == "UUU" || i == "UUC") {
      resultado.push_back("Phenylalanine");
    } else if (i == "UUA" || i == "UUG") {
      resultado.push_back("Leucine");
    } else if (i == "UCU" || i == "UCC" || i == "UCA" || i == "UCG") {
      resultado.push_back("Serine");
    } else if (i == "UAU" || i == "UAC") {
      resultado.push_back("Tyrosine");
    } else if (i == "UGU" || i == "UGC") {
      resultado.push_back("Cysteine");
    } else if (i == "UGG") {
      resultado.push_back("Tryptophan");
    } else if (i == "UAA" || i == "UAG" || i == "UGA") {
      break;
    }
  }
  return resultado;
}

}  // namespace protein_translation

// int main() {
//   std::vector<std::string>{"Methionine", "Phenylalanine", "Tryptophan"} ==
//       protein_translation::proteins("AUGUUUUGG");
//   return 0;
// }