#include "hamming.h"

#include <stdexcept>

namespace hamming {

int compute(const std::string& cadena1, const std::string& cadena2) {
  /// Comprobamos que tienen el mismo tamaño
  if (cadena1.length() != cadena2.length()) {
    throw std::domain_error("dsapfñsdaofwm");
  }
  int conteo{0};
  for (std::size_t i{0}; i < cadena1.length(); ++i) {
    if (cadena1[i] != cadena2[i]) {
      conteo++;
    }
  }
  return conteo;
}

}  // namespace hamming
