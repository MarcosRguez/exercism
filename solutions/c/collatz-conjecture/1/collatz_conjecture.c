#include "collatz_conjecture.h"

int steps(int start) {
  if (start <= 0) return ERROR_VALUE;
  int conteo;
  for (conteo = 0; start != 1; conteo++) {
    if (start % 2 == 0) {
      start /= 2;
    } else {
      start = start * 3 + 1;
    }
  }
  return conteo;
}