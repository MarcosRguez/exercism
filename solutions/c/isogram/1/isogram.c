#include "isogram.h"

bool is_isogram(const char phrase[]) {
  if (phrase[0] == '\0') {
    return true;
  }
  unsigned size = 30;
  char letras[size];
  char letra;
  unsigned i = 0;
  do {
    letra = phrase[i];
    /// toupper
    if (letra >= 'a' && letra <= 'z') {
      letra -= 32;
    }
    if (letra >= 65 && letra <= 97) {
      for (unsigned j = 0; j < size; j++) {
        if (letra == letras[j]) {
          return false;
        }
      }
      letras[size] = letra;
    }
    i++;
  } while (letra != '\0');
  return false;
}