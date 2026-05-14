#include "armstrong_numbers.h"

#include <cmath>
#include <string>

namespace armstrong_numbers {

bool is_armstrong_number(int numero) {
  bool armstrong;
  std::string digitos = std::to_string(numero);
  int numero_armstrong = 0;
  int numero_digitos = digitos.length();
  for (int i = 0; i < numero_digitos; i++) {
    numero_armstrong += pow(std::stoi(digitos.substr(i, 1)), numero_digitos);
  }
  if (numero_armstrong == numero) {
    armstrong = true;
  } else {
    armstrong = false;
  }
  return armstrong;
}

}  // namespace armstrong_numbers
