#include "trinary.h"

#include <cmath>
#include <iostream>
#include <string>

namespace trinary {
int to_decimal(const std::string& numero) {
  int resultado = 0;
  int conteo = 0;
  for (int i = (numero.size() - 1); i > -1; i--) {
    resultado += atoi(numero.substr(i, 1).c_str()) * pow(3, conteo);
    conteo++;
  }
  return resultado;
}
}  // namespace trinary

// int main() { std::cout << trinary::to_decimal("10"); }