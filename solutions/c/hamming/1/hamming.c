#include "hamming.h"

int compute(const char* lhs, const char* rhs) {
  /// Comprobamos que tienen el mismo tamaño
  if (strlen(lhs) != strlen(rhs)) {
    return -1;
  }
  int conteo = 0;
  for (int i = 0; i < (int)strlen(lhs); ++i) {
    if (lhs[i] != rhs[i]) {
      conteo++;
    }
  }
  return conteo;
}
