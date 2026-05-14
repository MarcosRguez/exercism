#include "nucleotide_count.h"

namespace nucleotide_count {

counter::counter() : cadena_{{'A', 0}, {'T', 0}, {'C', 0}, {'G', 0}} {}

counter::counter(const std::string& cadena)
    : cadena_{{'A', 0}, {'T', 0}, {'C', 0}, {'G', 0}} {
  for (const auto i : cadena) {
    switch (i) {
      case 'A':
        ++cadena_.at('A');
        break;
      case 'T':
        ++cadena_.at('T');
        break;
      case 'C':
        ++cadena_.at('C');
        break;
      case 'G':
        ++cadena_.at('G');
        break;
      default:
        throw std::invalid_argument("od,of,a");
        break;
    }
  }
}

std::map<char, int> counter::nucleotide_counts() const { return cadena_; }
int counter::count(char letra) const {
  if (letra != 'A' && letra != 'T' && letra != 'C' && letra != 'G') {
    throw std::invalid_argument("¿emoji? :P");
  }
  return cadena_.at(letra);
}

}  // namespace nucleotide_count
