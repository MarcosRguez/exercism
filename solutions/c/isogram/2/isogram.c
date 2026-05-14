#include "isogram.h"

bool is_isogram(const char phrase[]) {
  if (phrase == NULL) {
    return false;
  }
  if (phrase[0] == '\0') {
    return true;
  }
  const unsigned size = 100;
  char letras[size];
  for (int i = 0; i < (int)size; i++) {
    letras[i] = '\0';
  }
  char letra;
  unsigned i = 0;
  unsigned k = 0;
  do {
    letra = phrase[i++];
    if (letra == '\0') {
      break;
    }
    /// toupper
    if (letra >= 'a' && letra <= 'z') {
      letra -= 32;
    } else if (!(letra >= 'A' && letra <= 'Z')) {
      continue;
    }
    for (unsigned j = 0; j < size; j++) {
      if (letra == letras[j]) {
        return false;
      }
    }
    letras[k++] = letra;
  } while (true);
  return true;
}

// int main() { is_isogram("Alphabet"); }