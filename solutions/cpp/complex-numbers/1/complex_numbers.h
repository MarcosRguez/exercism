#if !defined(COMPLEX_NUMBERS_H)
#define COMPLEX_NUMBERS_H

#include <iostream>

namespace complex_numbers {
/**
 * Clase Complex
 */
class Complex {
 public:
  /// Constructores
  Complex();  /// Constructor por defecto.
  Complex(double parte_real,
          double parte_imaginaria);  /// Constructor estándar.
  /// Métodos
  double abs() const;
  Complex conj() const;
  Complex exp() const;
  /// Sobrecarga de operadores
  // friend std::istream& operator>>(std::istream& in, Complex& complejo);
  /// Getters
  double real() const;
  double imag() const;

 private:
  /// Atributos
  double real_;
  double imag_;
};

/// Sobrecarga operadores
std::ostream& operator<<(std::ostream& out, const Complex& complejo);
bool operator==(const Complex& complejo1, const Complex& complejo2);
Complex operator+(const Complex& complejo1, const Complex& complejo2);
Complex operator-(const Complex& complejo1, const Complex& complejo2);
Complex operator*(const Complex& complejo1, const Complex& complejo2);
Complex operator/(const Complex& complejo1, const Complex& complejo2);
}  // namespace complex_numbers

#endif  // COMPLEX_NUMBERS_H
