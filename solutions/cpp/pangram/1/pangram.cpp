#include "pangram.h"

#include <algorithm>
#include <vector>

namespace pangram {
bool is_pangram(const std::string& texto) {
  std::vector<char> letras;
  for (auto i : texto) {
    if (std::find(letras.begin(), letras.end(), i) == letras.end()) {
      letras.push_back(i);
    }
  }
  for (std::size_t i = 0; i < letras.size(); i++) {
    if (letras[i] >= 'a' && letras[i] <= 'z') {
      letras[i] = letras[i] - 32;
    } else if (letras[i] < 'A' || letras[i] > 'Z') {
      letras.erase(letras.begin() + i);
      i--;
    }
  }
  int suma_caracteres = 0;
  for (auto i : letras) {
    suma_caracteres += i;
  }
  if (suma_caracteres == 2015) {
    return true;
  }
  return false;
}
}  // namespace pangram

// int main() {
//   pangram::is_pangram("the quick brown fox jumps over the lazy dog");
// }