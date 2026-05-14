#include "secret_handshake.h"

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

std::string Decimalabinario(int decimal) {
  if (decimal == 0) {
    return "00000";
  }
  std::string binario;
  while (decimal != 0) {
    binario += std::to_string(decimal % 2);
    decimal /= 2;
  }
  std::reverse(binario.begin(), binario.end());
  while (binario.length() != 5) {
    binario.insert(0, 1, '0');
  }
  return binario;
}
namespace secret_handshake {

std::vector<std::string> commands(int codigo) {
  std::string binario = Decimalabinario(codigo);
  std::vector<std::string> handshake{};
  if (binario == "00000") {
    return handshake;
  }
  bool reverse{false};
  for (int i = binario.length() - 1; i >= 0; --i) {
    switch (binario[i]) {
      case '1':
        switch (-i + binario.length()) {
          case 1:
            handshake.push_back("wink");
            break;
          case 2:
            handshake.push_back("double blink");
            break;
          case 3:
            handshake.push_back("close your eyes");
            break;
          case 4:
            handshake.push_back("jump");
            break;
          case 5:
            reverse = true;
          default:
            break;
        }
      default:
        break;
    }
  }
  if (reverse) {
    std::reverse(handshake.begin(), handshake.end());
  }
  return handshake;
}

}  // namespace secret_handshake

// int main() { secret_handshake::commands(16); }