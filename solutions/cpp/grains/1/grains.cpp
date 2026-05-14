#include "grains.h"

namespace grains {
unsigned long long square(int square) {
  unsigned long long total = 1;
  for (int i = 2; i <= square; i++) {
    total *= 2;
  }
  return total;
}
unsigned long long total() { return 18446744073709551615ULL; }
}  // namespace grains

// int main() { grains::square(4); }