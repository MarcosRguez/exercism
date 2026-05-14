#include "triangle.h"

#include <algorithm>
#include <stdexcept>
#include <vector>

namespace triangle {
int kind(double lado1, double lado2, double lado3) {
  if (lado1 <= 0 || lado2 <= 0 || lado3 <= 0) {
    throw std::domain_error("🙊");
  }
  std::vector<double> lados = {lado1, lado2, lado3};
  std::sort(lados.begin(), lados.end());
  if (lados[2] > (lados[1] + lados[0])) {
    throw std::domain_error("🐾");
  }
  if (lado1 == lado2 && lado2 == lado3) {
    return 0;
  } else if ((lado1 == lado2 && lado1 != lado3) ||
             (lado2 == lado3 && lado2 != lado1) ||
             (lado3 == lado1 && lado3 != lado2)) {
    return 1;
  } else if (lado1 != lado2 && lado2 != lado3) {
    return 2;
  }
  throw std::domain_error("💀");
  return -1;
}

}  // namespace triangle

namespace triangle::flavor {
int equilateral = 0;
int isosceles = 1;
int scalene = 2;
}  // namespace triangle::flavor

// debuggin
// int main() { triangle::kind(7, 3, 2); }