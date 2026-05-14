#include "isogram.h"

#include <algorithm>
#include <vector>

namespace isogram {

bool is_isogram(const std::string& palabra) {
  std::vector<char> letras;
  for (auto i : palabra) {
    i = toupper(i);
    if (i >= 65 && i <= 97) {
      if (std::find(letras.begin(), letras.end(), i) != letras.end()) {
        return false;
      } else {
        letras.push_back(i);
      }
    }
  }
  return true;
}

}  // namespace isogram
