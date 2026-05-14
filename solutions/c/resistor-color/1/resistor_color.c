#include "resistor_color.h"

int color_code(resistor_band_t x) { return (int)x; }
resistor_band_t* colors() {
  static resistor_band_t colores[] = {BLACK, BROWN, RED,    ORANGE, YELLOW,
                                      GREEN, BLUE,  VIOLET, GREY,   WHITE};
  return colores;
}