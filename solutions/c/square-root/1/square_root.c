#include "square_root.h"

double square_root(double x) {
  if (x == 0) {
    return 0;
  }
  double guess = x / 2;
  double shift = x / 3;
  while (fabs((guess * guess) - x) > 10e-10) {
    if ((guess * guess) > x) {
      guess -= shift;
    } else {
      guess += shift;
    }
    guess = fabs(guess);
    shift /= 1.5;
  }
  while ((guess * guess) < x) {
    guess += 0.5;
  }
  return guess;
}