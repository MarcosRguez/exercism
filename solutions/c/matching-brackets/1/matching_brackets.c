#include "matching_brackets.h"

int abs(int numero) {
  if (numero >= 0) {
    return numero;
  } else {
    return -numero;
  }
}

bool is_paired(const char* input) {
  int parentesis = 0;
  int corchetes = 0;
  int llaves = 0;
  /// 1: parentesis++ ; 2: corchetes++ ; 3: llaves++ ;
  /// -1: parentesis-- ; -2: corchetes-- ; -3: llaves-- ;
  int last_increased = 0;
  int pre_last_increased = 0;
  for (int i = 0;; i++) {
    if (input[i] == '\0') {
      break;
    }
    pre_last_increased = last_increased;
    /// conteo de cada tipo
    if (input[i] == '(') {
      parentesis++;
      last_increased = 1;
    } else if (input[i] == ')') {
      parentesis--;
      last_increased = -1;
    } else if (input[i] == '[') {
      corchetes++;
      last_increased = 2;
    } else if (input[i] == ']') {
      corchetes--;
      last_increased = -2;
    } else if (input[i] == '{') {
      llaves++;
      last_increased = 3;
    } else if (input[i] == '}') {
      llaves--;
      last_increased = -3;
    }
    /// incongruencia
    if ((parentesis < 0) || (corchetes < 0) || (llaves < 0)) {
      return false;
    }
    /// inanidación
    int cosa = abs(last_increased);
    if ((last_increased < 0) && (pre_last_increased > 0) &&
        (pre_last_increased != cosa) && (i > 0)) {
      return false;
    }
  }
  /// están bien cerrados
  if ((parentesis == 0) && (corchetes == 0) && (llaves == 0)) {
    return true;
  }
  /// no están bien cerrados
  return false;
}