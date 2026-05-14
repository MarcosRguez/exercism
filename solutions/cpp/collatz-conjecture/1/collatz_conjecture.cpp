#include "collatz_conjecture.h"

#include <iostream>
#include <stdexcept>

namespace collatz_conjecture {

int steps(int numero) {
  int conteo = 0;
  if (numero <= 0) {
    throw std::domain_error("error");
  } else {
    while (numero > 1) {
      if (numero % 2 == 0) {
        numero /= 2;
      } else if (numero % 2 != 0) {
        numero = (numero * 3) + 1;
      } else {
        // 😂
      }
      conteo += 1;
    }
  }
  return conteo;
}

}  // namespace collatz_conjecture
