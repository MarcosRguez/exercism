#include "sieve.h"

#include <vector>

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

namespace sieve {

std::vector<int> primes(const int limit) {
  std::vector<int> primos;
  for (int i{0}; i <= limit; ++i) {
    if (EsPrimo(i)) {
      primos.push_back(i);
    }
  }
  return primos;
}

}  // namespace sieve
