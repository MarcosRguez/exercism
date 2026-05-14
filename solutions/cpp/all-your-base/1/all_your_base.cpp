#include "all_your_base.h"

#include <cmath>
#include <stdexcept>
#include <vector>

namespace all_your_base {

std::vector<unsigned int> convert(unsigned int in_base,
                                  const std::vector<unsigned int>& numero,
                                  int out_base) {
  std::vector<unsigned int> resultado;

  if (in_base < 2) {
    throw std::invalid_argument("💔");
  } else if (out_base <= 1) {
    throw std::invalid_argument("🕳");
  } else if (numero.size() == 0) {
    return resultado;
  }
  bool cero = true;
  bool base_incorrecta = false;
  for (std::size_t i = 0; i <= numero.size(); i++) {
    if (numero[i - 1] != 0) {
      cero = false;
    }
    if (numero[i - 1] >= in_base) {
      base_incorrecta = true;
    }
  }
  if (cero == true) {
    // throw std::invalid_argument("💦");
  }
  if (base_incorrecta == true) {
    throw std::invalid_argument("🔕");
  }
  int decimal = 0;
  for (int i = (numero.size() - 1); i > -1; i--) {
    decimal += numero[i] * pow(in_base, numero.size() - i - 1);
  }
  while (decimal >= out_base) {
    resultado.insert(resultado.begin(), decimal % out_base);
    decimal /= out_base;
  }
  resultado.insert(resultado.begin(), decimal);
  if (resultado.size() == 1 && resultado[0] == 0) {
    resultado.pop_back();
  }
  return resultado;
}

}  // namespace all_your_base

// int main() { all_your_base::convert(7, {0, 6, 0}, 10); }