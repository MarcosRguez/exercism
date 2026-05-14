#include "resistor_color_duo.h"

uint16_t color_code(resistor_band_t colorines[]) {
	return colorines[0] * 10 + colorines[1];
}