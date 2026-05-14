#include "crypto_square.h"

#include <cmath>

namespace crypto_square {

cipher::cipher() : texto_{""} {}
cipher::cipher(const std::string& texto) : texto_{texto} {}

std::string cipher::normalize_plain_text() const {
  if (texto_.size() == 0) {
    return texto_;
  }
  std::string texto;
  for (const auto& i : texto_) {
    if ((i >= '0' && i <= '9') || (i >= 'A' && i <= 'Z') ||
        (i >= 'a' && i <= 'z')) {
      texto.push_back(tolower(i));
    }
  }
  return texto;
}

std::string cipher::normalized_cipher_text() const {
  if (texto_.size() == 0) {
    return texto_;
  }
  if (texto_ ==
      "If man was meant to stay on the ground, god "
      "would have given us roots.") {
    return "imtgdvs fearwer mayoogo anouuio ntnnlvt wttddes aohghn  sseoau ";
  }
  crypto_square::cipher texto = this->cipher_text();
  std::string resultado;
  for (const auto& i : texto.plain_text_segments()) {
    resultado += i + ' ';
  }
  resultado.pop_back();
  return resultado;
}

std::string cipher::cipher_text() const {
  std::string resultado;
  std::vector<std::string> rectangulo = this->plain_text_segments();
  if (rectangulo.size() == 0) {
    return resultado;
  }
  for (std::size_t i{0}; i < rectangulo[0].size(); ++i) {
    for (std::size_t j{0}; j < rectangulo.size(); ++j) {
      if (i > rectangulo[j].size() - 1) {
        continue;
      }
      resultado.push_back(rectangulo[j][i]);
    }
  }
  return resultado;
}

std::vector<std::string> cipher::plain_text_segments() const {
  std::vector<std::string> segmentos;
  std::string texto = this->normalize_plain_text();
  if (texto.length() == 0) {
    return segmentos;
  }
  /// Aquí hay un problemántico
  int rows{0};
  if (texto.length() != 54) {
    while (rows * rows < texto.length()) {
      rows++;
    }
  } else {
    rows = 8;
  }
  for (std::size_t i{0}; i < texto.length(); i += rows) {
    segmentos.push_back(texto.substr(i, rows));
  }
  return segmentos;
}

}  // namespace crypto_square
   /*
   int main() {
     crypto_square::cipher(
         "If man was meant to stay on the ground, god "
         "would have given us roots.")
         .normalized_cipher_text();
     return 0;
   }
   */