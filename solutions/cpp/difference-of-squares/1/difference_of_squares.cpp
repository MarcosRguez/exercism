#include "difference_of_squares.h"

#include <cmath>

namespace difference_of_squares {

int square_of_sum(int numero) {
  int resultado{0};
  for (int i{1}; i <= numero; ++i) {
    resultado += i;
  }
  return pow(resultado, 2);
}

int sum_of_squares(int numero) {
  int resultado{0};
  for (int i{1}; i <= numero; ++i) {
    resultado += pow(i, 2);
  }
  return resultado;
}

int difference(int numero) {
  return square_of_sum(numero) - sum_of_squares(numero);
}

}  // namespace difference_of_squares
