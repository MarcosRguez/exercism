#include "complex_numbers.h"

#include <cmath>
#include <iostream>

namespace complex_numbers {

#define kPI 3.14159265358979323846
#define kE 2.71828182845904523536

/**
 * Constructor por defecto de la clase Complex
 * @brief Inicializa el nombre, apellidos y edad del número.
 */
Complex::Complex() : real_{0}, imag_{0} {}

/**
 * Constructor estándar de la clase Complex
 * @brief Inicializa el nombre, apellidos y edad del número.
 */
Complex::Complex(double real, double imag) : real_{real}, imag_{imag} {}

/**
 * Método de la clase Complex
 * @brief Halla el módulo del número complejo.
 * @return Devuelve el módulo del número complejo.
 */
double Complex::abs() const {
  return std::sqrt((real_ * real_) + (imag_ * imag_));
}

/**
 * Método de la clase Complex
 * @brief Halla el conjugado del número complejo.
 * @return Devuelve el conjugado del número complejo.
 */
Complex Complex::conj() const {
  Complex conj{real_, -imag_};
  return conj;
}

/**
 * Método de la clase Complex
 * @brief Halla el módulo del número complejo.
 * @return Devuelve el módulo del número complejo.
 */
Complex Complex::exp() const {
  Complex exp{pow(kE, real_) * std::cos(imag_),
              pow(kE, real_) * std::sin(imag_)};
  return exp;
}

/**
 * Getter de la clase Complex
 * @return Devuelve el valor del atributo real_
 */
double Complex::real() const { return real_; }

/**
 * Getter de la clase Complex
 * @return Devuelve el valor del atributo imag_
 */
double Complex::imag() const { return imag_; }

/**
 * Sobrecarga del operador <<
 */
std::ostream& operator<<(std::ostream& out, const Complex& complejo) {
  out << "z = " << complejo.real() << " + " << complejo.imag() << "i";
  return out;
}

/**
 * Sobrecarga del operador +
 */
Complex operator+(const Complex& complejo1, const Complex& complejo2) {
  Complex resultado{(complejo1.real() + complejo2.real()),
                    (complejo1.imag() + complejo2.imag())};
  return resultado;
}

/**
 * Sobrecarga del operador ==
 */
bool operator==(const Complex& complejo1, const Complex& complejo2) {
  if ((complejo1.real() == complejo2.real()) &&
      (complejo1.imag() == complejo2.imag())) {
    return true;
  }
  return false;
}

/**
 * Sobrecarga del operador -
 */
Complex operator-(const Complex& complejo1, const Complex& complejo2) {
  Complex resultado{(complejo1.real() - complejo2.real()),
                    (complejo1.imag() - complejo2.imag())};
  return resultado;
}

/**
 * Sobrecarga del operador *
 */
Complex operator*(const Complex& complejo1, const Complex& complejo2) {
  Complex resultado{(complejo1.real() * complejo2.real() -
                     complejo1.imag() * complejo2.imag()),
                    (complejo1.real() * complejo2.imag() +
                     complejo1.imag() * complejo2.real())};
  return resultado;
}

/**
 * Sobrecarga del operador /
 */
Complex operator/(const Complex& complejo1, const Complex& complejo2) {
  Complex resultado{((complejo1.real() * complejo2.real() +
                      complejo1.imag() * complejo2.imag()) /
                     (complejo2.real() * complejo2.real() +
                      complejo2.imag() * complejo2.imag())),
                    ((complejo1.imag() * complejo2.real() -
                      complejo1.real() * complejo2.imag()) /
                     (complejo2.real() * complejo2.real() +
                      complejo2.imag() * complejo2.imag()))};
  return resultado;
}
}  // namespace complex_numbers
