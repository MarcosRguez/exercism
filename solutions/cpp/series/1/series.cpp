#include "series.h"

#include <stdexcept>
#include <string>
#include <vector>

namespace series {
std::vector<int> digits(const std::string& numero) {
  std::vector<int> digitos;
  for (std::size_t i = 0; i < numero.length(); i++) {
    digitos.push_back(std::stoi(numero.substr(i, 1)));
  }
  return digitos;
}
std::vector<std::vector<int>> slice(const std::string& numero, int cachos) {
  /// domain_error_if_not_enough_digits_to_slice
  if (numero.length() < (std::size_t)cachos) {
    throw std::domain_error("🚼");
  }
  std::vector<std::vector<int>> digitos;
  digitos.resize(numero.length());
  int seccion = 0;
  int conteo = 0;
  for (std::size_t i = 0; i < numero.length(); i++) {
    digitos[seccion].push_back(std::stoi(numero.substr(i, 1)));
    conteo++;
    if (conteo % cachos == 0) {
      seccion++;
      i -= (cachos - 1);
    }
  }
  digitos.resize(seccion);
  // digitos.pop_back();
  return digitos;
}
}  // namespace series

// int main() {
//   std::vector<std::vector<int>> cosa = series::slice("98273463", 2);
// }