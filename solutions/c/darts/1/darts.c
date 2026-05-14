#include "darts.h"

uint8_t score(coordinate_t coords) {
  float distancia = sqrtf(coords.x * coords.x + coords.y * coords.y);
  if (distancia <= 1) {
    return 10;
  } else if (distancia <= 5) {
    return 5;
  } else if (distancia <= 10) {
    return 1;
  }
  return 0;
}