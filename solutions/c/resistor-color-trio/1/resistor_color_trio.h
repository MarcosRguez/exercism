#ifndef RESISTOR_COLOR_TRIO_H
#define RESISTOR_COLOR_TRIO_H

#include <stdlib.h>

typedef enum { OHMS, KILOOHMS } units_t;

typedef enum {
  BLACK,
  BROWN,
  RED,
  ORANGE,
  YELLOW,
  GREEN,
  BLUE,
  VIOLET,
  GREY,
  WHITE
} resistor_band_t;

typedef struct {
  int value;
  units_t unit;
} resistor_value_t;

resistor_value_t color_code(resistor_band_t[]);

#endif
