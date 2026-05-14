#include "anagram.h"

namespace anagram {

anagram::anagram() : palabra_{} {}
anagram::anagram(const std::string& palabra) : palabra_{palabra} {
  for (const auto& j : palabra_) {
    if (word_.find(toupper(j)) == word_.end()) {
      word_.insert(std::pair<char, int>(toupper(j), 1));
    } else {
      ++word_.at(toupper(j));
    }
  }
}

std::vector<std::string> anagram::matches(
    const std::vector<std::string>& lista) const {
  std::vector<std::string> coincidencias;
  bool anagram{true};
  for (const auto& i : lista) {
    anagram = true;
    if (i.size() == palabra_.size()) {
      bool iguales{true};
      for (std::size_t j{0}; j <= i.size(); j++) {
        if (!(tolower(i[j]) == palabra_[j] || toupper(i[j]) == palabra_[j])) {
          iguales = false;
          break;
        }
      }
      if (!iguales) {
        /*
for (const auto& j : i) {
if (!(palabra_.find(toupper(j)) != std::string::npos ||
palabra_.find(tolower(j)) != std::string::npos)) {
anagram = false;
break;
}
}
        */
        auto copia = word_;
        bool letras_encontradas{true};
        for (const auto& j : i) {
          if ((copia.find(tolower(j)) != copia.end()) ||
              (copia.find(toupper(j)) != copia.end())) {
            --copia.at(toupper(j));
          } else {
            anagram = false;
            letras_encontradas = false;
            break;
          }
        }
        if (letras_encontradas) {
          bool oso{true};
          for (const auto& k : copia) {
            if (k.second != 0) {
              oso = false;
            }
          }
          if (!oso) {
            anagram = false;
          }
        }
      } else {
        anagram = false;
      }
    } else {
      anagram = false;
    }
    if (anagram) {
      coincidencias.push_back(i);
    }
  }
  return coincidencias;
}

}  // namespace anagram

// int main() {
//   auto subject = anagram::anagram("LISTEN");
//   auto matches = subject.matches({"Listen", "Silent", "LISTEN"});
// }