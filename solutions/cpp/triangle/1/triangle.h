#if !defined(TRIANGLE_H)
#define TRIANGLE_H

namespace triangle {
int kind(double lado1, double lado2, double lado3);
}  // namespace triangle
namespace triangle::flavor {
extern int equilateral;
extern int isosceles;
extern int scalene;
}  // namespace triangle::flavor
#endif  // TRIANGLE_H