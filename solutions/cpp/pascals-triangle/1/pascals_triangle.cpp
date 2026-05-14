#include "pascals_triangle.h"

#include <vector>

/**
 * @brief Calcula el factorial de un número.
 * @param numero: Un número entero.
 * @return Devuelve el factorial del número.
 */
int Factorial(int numero) {
  int factorial = 1;
  for (int i = 1; i < (numero + 1); i++) {
    factorial *= i;
  }
  return factorial;
}

int Combinatoria(int n, int x) {
  return (Factorial(n) / (Factorial(x) * Factorial(n - x)));
}

namespace pascals_triangle {

std::vector<std::vector<int>> generate_rows(const int rows) {
  std::vector<std::vector<int>> triangulo(rows);
  for (int i{0}; i < rows; ++i) {
    for (int j{0}; j < (i + 1); ++j) {
      triangulo[i].push_back(Combinatoria(i, j));
    }
  }
  return triangulo;
}

}  // namespace pascals_triangle
