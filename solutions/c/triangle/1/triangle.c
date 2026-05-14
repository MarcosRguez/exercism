#include "triangle.h"

bool desigualdad_triangular(triangle_t triangulo) {
  if (triangulo.a < triangulo.b + triangulo.c &&
      triangulo.b < triangulo.a + triangulo.c &&
      triangulo.c < triangulo.a + triangulo.b)
    return false;
  return true;
}

bool is_equilateral(triangle_t triangulo) {
  if (desigualdad_triangular(triangulo)) return false;
  if (triangulo.a == triangulo.b && triangulo.b == triangulo.c) {
    return true;
  }
  return false;
}

bool is_isosceles(triangle_t triangulo) {
  if (desigualdad_triangular(triangulo)) return false;
  if (triangulo.a == triangulo.b || triangulo.b == triangulo.c ||
      triangulo.c == triangulo.a) {
    return true;
  }
  return false;
}

bool is_scalene(triangle_t triangulo) {
  if (desigualdad_triangular(triangulo)) return false;
  if (triangulo.a != triangulo.b && triangulo.b != triangulo.c &&
      triangulo.c != triangulo.a) {
    return true;
  }
  return false;
}