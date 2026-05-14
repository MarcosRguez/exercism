#include "binary.h"

#include <cmath>
#include <string>

namespace binary {
int convert(const std::string& numero) {
  for (auto i : numero) {
    if (!(i == '0' || i == '1')) {
      return 0;
    }
  }
  //
  int decimal = 0;
  for (int i = (numero.size() - 1); i > -1; i--) {
    decimal += stoi(numero.substr(i, 1)) * pow(2, numero.size() - i - 1);
  }
  return decimal;
}
}  // namespace binary

// int main() { binary::convert("11010"); }