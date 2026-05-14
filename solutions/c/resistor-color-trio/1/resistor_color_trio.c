#include "resistor_color_trio.h"

resistor_value_t color_code(resistor_band_t colores[]) {
  resistor_value_t coso;
  coso.value = colores[0] * 10 + colores[1];
  /// Multiplicador
  int size = 1;
  while (colores[2] != 0) {
    size++;
    colores[2]--;
  }
  char buffer[size];
  buffer[0] = '1';
  for (int i = 1; i < size; i++) {
    buffer[i] = '0';
  }
  coso.value *= atoi(buffer);
  ///
  if (coso.value >= 1000) {
    coso.value /= 1000;
    coso.unit = KILOOHMS;
  } else {
    coso.unit = OHMS;
  }
  return coso;
}