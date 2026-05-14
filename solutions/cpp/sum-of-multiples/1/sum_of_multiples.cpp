#include "sum_of_multiples.h"

#include <array>
#include <vector>

namespace sum_of_multiples {

int to(std::vector<int> multiplos, int limite) {
  int suma{0};
  int conteo{1};
  while (true) {
    for (const auto i : multiplos) {
      if (i * conteo < limite) {
        suma += i * conteo;
      } else {
        return suma;
      }
    }
  }
  return -1;
}

}  // namespace sum_of_multiples

//¿literal de array como parámetro de función no se puede?

// int main() {
//   if (sum_of_multiples::to({2, 3}, 90) == 7) {
//     throw "af";
//   }
// }
