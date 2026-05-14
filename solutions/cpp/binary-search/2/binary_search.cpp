#include "binary_search.h"

#include <cassert>
#include <stdexcept>

namespace binary_search {

std::size_t find(const std::vector<int>& datos, int numero) {
  // find(datos, numero);
  if (datos.empty()) {
    throw std::domain_error("🍜");
  }
  if (numero < datos.front()) {
    throw std::domain_error("🚡");
  }
  std::size_t index = datos.size() / 2;
  std::size_t conteo = index + 1;
  do {
    conteo < 5 ? conteo-- : conteo /= 2;
    if (datos[index] > numero) {
      index -= conteo;
      continue;
    }
    if (datos[index] == numero) {
      return index;
    }
    if (datos[index] < numero) {
      index += conteo;
    }
  } while (conteo != 0);
  throw std::domain_error("🎍");
}

}  // namespace binary_search

/*
int main() {
  const std::vector<int> data{1, 3, 5, 8, 13, 21, 34, 55, 89, 144, 233, 377};
  const std::size_t actual = binary_search::find(data, 21);
  assert(actual == 3);
  return 0;
}
*/