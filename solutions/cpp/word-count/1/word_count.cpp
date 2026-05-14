#include "word_count.h"

#include <map>

void Limpiar(std::string& texto) {
  bool apostrofe;
  for (std::size_t i{0}; i < texto.size(); ++i) {
    char& letra = texto[i];
    if ((letra < 48 || letra > 57) && (letra < 65 || letra > 90) &&
        (letra < 97 || letra > 122)) {
      apostrofe = false;
      if ((letra == '\'') && (i != texto.length() - 1)) {
        std::size_t j{i + 1};
        while (true) {
          if (texto[j] == ' ' && j == i + 1) {
            apostrofe = false;
            break;
          } else if (texto[j] == ' ') {
            apostrofe = true;
            break;
          } else if (texto[j] == '\'') {
            apostrofe = false;
            break;
          }
          j++;
        }
      }
      if (apostrofe != true) {
        texto.replace(i, 1, " ");
      }
    } else {
      texto[i] = tolower(texto[i]);
    }
  }
  for (std::size_t i{0}; i < texto.size(); ++i) {
    if (texto[i] == ' ' && texto[i + 1] == ' ') {
      texto.erase(i, 1);
      i--;
    }
  }
  while (texto.front() == ' ') {
    texto.erase(0, 1);
  }
  while (texto.back() == ' ') {
    texto.pop_back();
  }
}

namespace word_count {

std::map<std::string, int> words(std::string frase) {
  std::map<std::string, int> words;
  Limpiar(frase);
  std::string temp;
  for (std::size_t i{0}; i <= frase.size(); ++i) {
    if (frase[i] == ' ' || i == frase.size()) {
      if (words.find(temp) == words.end()) {
        words.insert(std::pair<std::string, int>(temp, 1));
        temp.clear();
      } else {
        words.at(temp)++;
        temp.clear();
      }
    } else {
      temp += frase[i];
    }
  }
  return words;
}

}  // namespace word_count

// int main() {
//   const std::map<std::string, int> expected{
//       {"cAr", 1}, {"carpet", 1}, {"As", 1}, {"java", 1}, {"javascript", 1}};

//   const auto actual = word_count::words(",\n,one,\n ,two \n 'three'");

//   bool a = (expected == actual);
//   return 0;
// }
