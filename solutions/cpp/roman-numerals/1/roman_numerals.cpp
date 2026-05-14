#include "roman_numerals.h"

#include <algorithm>
#include <string>

namespace roman_numerals {

std::string convert(int numero) {
  std::string romano;
  while (numero / 1000 > 0) {
    romano.push_back('M');
    numero -= 1000;
  }
  while (numero / 500 > 0) {
    romano.push_back('D');
    numero -= 500;
  }
  while (numero / 100 > 0) {
    romano.push_back('C');
    numero -= 100;
  }
  while (numero / 50 > 0) {
    romano.push_back('L');
    numero -= 50;
  }
  while (numero / 10 > 0) {
    romano.push_back('X');
    numero -= 10;
  }
  while (numero / 5 > 0) {
    romano.push_back('V');
    numero -= 5;
  }
  while (numero > 0) {
    romano.push_back('I');
    numero -= 1;
  }
  /// En este punto tenemos es número crudo
  std::size_t pos;
  /// Ahora lo refinamos
  pos = romano.find("VIIII");
  if (pos != std::string::npos) {
    romano.replace(pos, 5, "IX");
  }
  pos = romano.find("IIII");
  if (pos != std::string::npos) {
    romano.replace(pos, 4, "IV");
  }
  pos = romano.find("LXXXX");
  if (pos != std::string::npos) {
    romano.replace(pos, 5, "XC");
  }
  pos = romano.find("XXXX");
  if (pos != std::string::npos) {
    romano.replace(pos, 4, "XL");
  }
  pos = romano.find("DCCCC");
  if (pos != std::string::npos) {
    romano.replace(pos, 5, "CM");
  }
  pos = romano.find("CCCC");
  if (pos != std::string::npos) {
    romano.replace(pos, 4, "CD");
  }
  return romano;
}

}  // namespace roman_numerals
