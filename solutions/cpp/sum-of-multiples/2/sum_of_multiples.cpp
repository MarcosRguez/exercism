#include "sum_of_multiples.h"

#include <algorithm>
#include <array>
#include <vector>

namespace sum_of_multiples {

int to(std::vector<int> multiplos, int limite) {
  int suma{0};
  // int conteo{1};
  for (int i{0}; i < limite; ++i) {
    for (const auto j : multiplos) {
      if (i % j == 0) {
        suma += i;
        break;
      }
    }
  }
  return suma;
}

}  // namespace sum_of_multiples

// int main() {
//   if (sum_of_multiples::to({3, 5}, 100) == 7) {
//     throw "af";
//   }
// }
