#include "say.h"

// #include <array>
// #include <map>
#include <stdexcept>
#include <vector>

namespace say {

std::vector<std::string> unidades = {"zero", "one", "two",   "three", "four",
                                     "five", "six", "seven", "eight", "nine"};

std::vector<std::string> decenas = {"",       "ten?",  "twenty", "thirty",
                                    "forty",  "fifty", "sixty",  "seventy",
                                    "eighty", "ninety"};

std::vector<std::string> dieci = {"",         "eleven",  "twelve", "thirteen",
                                  "fourteen", "fifteen", "five",   "seventeen",
                                  "eighteen", "nineteen"};

std::string in_english(long long unsigned int numero) {
  if (numero >= 1000ULL * 1000ULL * 1000ULL * 1000ULL) {
    throw std::domain_error("👜");
  }
  std::string resultado;
  std::string cifras = std::to_string(numero);
  int size = cifras.size();
  for (int i{0}; i <= size; ++i) {
    switch (size - i) {
      case 1:
        if (size == 1) {
          resultado = unidades[stoi(cifras.substr(0, 1))];
        } else if (stoi(cifras.substr(i, 1)) != 0 &&
                   stoi(cifras.substr(i - 1, 1)) != 0) {
          resultado += "-" + unidades[stoi(cifras.substr(i, 1))];
        } else if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))];
        }
        break;
      case 2:
        if (stoi(cifras.substr(i, 2)) < 20 && stoi(cifras.substr(i, 2)) > 9) {
          resultado += dieci[stoi(cifras.substr(i + 1, 1))];
          i++;
        } else {
          resultado += decenas[stoi(cifras.substr(i, 1))];
        }
        break;
      case 3:
        if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))] + " hundred ";
        }
        break;
      case 4:
        if (size > 4 && stoi(cifras.substr(i, 1)) != 0 &&
            stoi(cifras.substr(i - 1, 1)) != 0) {
          resultado += "-" + unidades[stoi(cifras.substr(i, 1))] + " thousand ";
        } else if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))] + " thousand ";
        }
        break;
      case 5:
        if (stoi(cifras.substr(i, 2)) < 20 && stoi(cifras.substr(i, 2)) > 9) {
          resultado += dieci[stoi(cifras.substr(i + 1, 1))] + " thousand";
          i++;
        } else {
          resultado += decenas[stoi(cifras.substr(i, 1))];
        }
        break;
      case 6:
        if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))] + " hundred ";
        }
        break;
      case 7:
        if (size > 7 && stoi(cifras.substr(i, 1)) != 0 &&
            stoi(cifras.substr(i - 1, 1)) != 0) {
          resultado += "-" + unidades[stoi(cifras.substr(i, 1))] + " million ";
        } else if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))] + " million ";
        }
        break;
      case 8:
        if (stoi(cifras.substr(i, 2)) < 20 && stoi(cifras.substr(i, 2)) > 9) {
          resultado += dieci[stoi(cifras.substr(i + 1, 1))] + " million ";
          i++;
        } else {
          resultado += decenas[stoi(cifras.substr(i, 1))];
        }
        break;
      case 9:
        if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))] + " hundred ";
        }
        break;
      case 10:
        if (size > 10 && stoi(cifras.substr(i, 1)) != 0 &&
            stoi(cifras.substr(i - 1, 1)) != 0) {
          resultado += "-" + unidades[stoi(cifras.substr(i, 1))] + " billion ";
        } else if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))] + " billion ";
        }
        break;
      case 11:
        if (stoi(cifras.substr(i, 2)) < 20 && stoi(cifras.substr(i, 2)) > 9) {
          resultado += dieci[stoi(cifras.substr(i + 1, 1))] + " billion ";
          i++;
        } else {
          resultado += decenas[stoi(cifras.substr(i, 1))];
        }
        break;
      case 12:
        if (stoi(cifras.substr(i, 1)) != 0) {
          resultado += unidades[stoi(cifras.substr(i, 1))] + " hundred ";
        }
        break;
      default:
        break;
    }
  }
  if (resultado.back() == ' ') {
    resultado.pop_back();
  }
  return resultado;
}

}  // namespace say
   /*
   int main() {
     say::in_english(1000ULL * 1000ULL + 2ULL);
     return 0;
   }
   */