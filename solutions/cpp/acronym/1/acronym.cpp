#include "acronym.h"

#include <string>

void Mayus(std::string& texto) {
  for (std::size_t i{0}; i < texto.size(); ++i) {
    texto[i] = toupper(texto[i]);
  }
}

namespace acronym {

std::string acronym(const std::string& frase) {
  int index{-1};
  int index2{-1};
  std::string acronym;
  acronym.insert(0, 1, frase[0]);
  int pos{0};
  while (true) {
    index = -1;
    index2 = -1;
    index = frase.find(' ', pos);
    index2 = frase.find('-', pos);
    index =
        ((index2 < index) && (index != -1) && (index2 != -1)) ? index2 : index;
    if (index != -1) {
      acronym.push_back(frase[index + 1]);
    } else {
      break;
    }
    pos = 1 + index;
  }
  Mayus(acronym);
  return acronym;
}

}  // namespace acronym

// int main() { acronym::acronym("Complementary metal-oxide semiconductor"); }
