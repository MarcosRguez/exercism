#include "binary_search.h"

#include <stdexcept>

namespace binary_search {

std::size_t find(std::vector<int> datos, int numero) {
  std::size_t i;
  for (i = 0; i < datos.size(); ++i) {
    if (datos[i] == numero) {
      return i;
    }
  }
  throw std::domain_error("🚜🌮🌮");
}

}  // namespace binary_search
