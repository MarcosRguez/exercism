#include "reverse_string.h"

#include <string>

namespace reverse_string {

std::string reverse_string(std::string texto) {
  std::string texto_invertido = texto;
  for (std::size_t i = 0; i < (texto.length()); i++) {
    int index = (texto.length()) - 1 - i;
    texto_invertido[i] = texto[index];
  }
  return texto_invertido;
}

}  // namespace reverse_string
