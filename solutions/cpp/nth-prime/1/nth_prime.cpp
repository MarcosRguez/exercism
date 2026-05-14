#include "nth_prime.h"

#include <stdexcept>

bool IsPrime(int n) {
  if (n == 2 || n == 3) {
    return true;
  }
  if (n <= 1 || n % 2 == 0 || n % 3 == 0) {
    return false;
  }
  for (int i = 5; i * i <= n; i += 6) {
    if (n % i == 0 || n % (i + 2) == 0) {
      return false;
    }
  }
  return true;
}

namespace nth_prime {

int nth(int numero) {
  int primo = 1;
  if (numero == 0) {
    throw std::domain_error("!??");
  } else {
    int conteo = 0;
    while (conteo != numero) {
      while (IsPrime(primo) == false) {
        primo += 1;
      }
      conteo += 1;
      if (conteo != numero) {
        primo += 1;
      }
    }
  }
  return primo;
}

}  // namespace nth_prime
