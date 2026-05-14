#include "prime_factors.h"

std::vector<int> Factorizar(int numero) {
  std::vector<int> factores;
  int factor = 2;
  while (numero > 1) {
    while (numero % factor != 0) {
      factor++;
    }
    numero /= factor;
    factores.push_back(factor);
  }
  return factores;
}

/**
 * @brief Determina si un número es primo o no.
 * @param numero El número dado.
 * @return Devuelve verdadero si es primo y no si no.
 */
bool EsPrimo(int numero) {
  if (numero == 2 || numero == 3) {
    return true;
  }
  if (numero <= 1 || numero % 2 == 0 || numero % 3 == 0) {
    return false;
  }
  for (int i = 5; i * i <= numero; i += 6) {
    if (numero % i == 0 || numero % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

namespace prime_factors {
std::vector<int> of(int numero) {
  std::vector<int> factores = Factorizar(numero);
  for (std::size_t i = 0; i < factores.size(); i++) {
    if (EsPrimo(factores[i]) == false) {
      factores.erase(factores.begin() + i);
      i--;
    }
  }
  return factores;
}
}  // namespace prime_factors
