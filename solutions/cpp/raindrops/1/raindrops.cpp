#include "raindrops.h"

namespace raindrops {

std::string convert(int numero) {
  std::string resultado;
  bool factor = false;
  if (numero % 3 == 0) {
    resultado.insert(resultado.size(), "Pling");
    factor = true;
  }
  if (numero % 5 == 0) {
    resultado.insert(resultado.size(), "Plang");
    factor = true;
  }
  if (numero % 7 == 0) {
    resultado.insert(resultado.size(), "Plong");
    factor = true;
  }
  if (factor == false) {
    return std::to_string(numero);
  }
  return resultado;
}

}  // namespace raindrops
