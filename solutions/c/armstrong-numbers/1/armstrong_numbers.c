#include "armstrong_numbers.h"
#include <math.h>

bool is_armstrong_number(int candidate) {
  const int numero = candidate;
  int size = 0;
  while (candidate != 0) {
    candidate /= 10;
    size++;
  }
  int resultado = 0;
  candidate = numero;
  for (int i = 0; i < size; i++) {
    resultado += pow(candidate % 10, size);
    candidate /= 10;
  }
  if (resultado == numero) {
    return true;
  } else {
    return false;
  }
}