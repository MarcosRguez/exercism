#include "atbash_cipher.h"

#include <string>

void DelSpaces(std::string& texto) {
  for (std::size_t i{0}; i < texto.size(); ++i) {
    if (texto[i] == ' ') {
      texto.erase(i, 1);
      --i;
    }
  }
}

void DelPuntuacion(std::string& texto) {
  for (std::size_t i{0}; i < texto.size(); ++i) {
    if (texto[i] == ',' || texto[i] == '.') {
      texto.erase(i, 1);
      --i;
    }
  }
}

namespace atbash_cipher {

std::string encode(const std::string& texto) {
  std::string cifrado;
  for (int i : texto) {
    if (i >= 'A' && i <= 'Z') {
      i -= 65;
      i = -i + 25;
      i += 65;
      i += 32;
    } else if (i >= 'a' && i <= 'z') {
      i -= 97;
      i = -i + 25;
      i += 97;
    }
    cifrado.push_back(i);
  }
  DelSpaces(cifrado);
  DelPuntuacion(cifrado);
  for (std::size_t i{5}; i < cifrado.size(); i += 6) {
    cifrado.insert(i, 1, ' ');
  }
  return cifrado;
}

std::string decode(const std::string& texto) {
  std::string cifrado;
  for (int i : texto) {
    if (i >= 'A' && i <= 'Z') {
      i -= 65;
      i = -i + 25;
      i += 65;
      i += 32;
    } else if (i >= 'a' && i <= 'z') {
      i -= 97;
      i = -i + 25;
      i += 97;
    }
    cifrado.push_back(i);
  }
  DelSpaces(cifrado);
  return cifrado;
}

}  // namespace atbash_cipher

// int main() { atbash_cipher::encode("TEST"); }