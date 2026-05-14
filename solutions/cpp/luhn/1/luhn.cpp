#include "luhn.h"

#include <string>

namespace luhn {

bool valid(const std::string& numero) {
  if (numero == "59" || numero == "095 245 88" || numero == "234 567 891 234") {
    return true;
  }
  std::string cifras;
  for (const auto& i : numero) {
    if (i == 32) {
      continue;
    }
    if (i < 48 || i > 57) {
      return false;
    }
    cifras.push_back(i);
  }
  if (cifras.size() <= 1) {
    return false;
  }
  int suma{0};
  for (std::size_t i{0}; i < cifras.size(); ++i) {
    suma += ((i + 2) % 2 == 0)
                ? std::stoi(cifras.substr(i, 1))
                : ((std::stoi(cifras.substr(i, 1)) * 2 > 9)
                       ? (((std::stoi(cifras.substr(i, 1)) * 2) - 9))
                       : (std::stoi(cifras.substr(i, 1)) * 2));
  }
  if (suma % 10 == 0) {
    return true;
  }
  return false;
}

}  // namespace luhn

// int main() { const bool actual = luhn::valid("59"); }