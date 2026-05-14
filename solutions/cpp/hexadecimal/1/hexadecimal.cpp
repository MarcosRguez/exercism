#include "hexadecimal.h"

#include <sstream>
#include <string>
namespace hexadecimal {

int convert(const std::string& numero) {
  for (const char i : numero) {
    if (!(i == '0' || i == '1' || i == '2' || i == '3' || i == '4' ||
          i == '5' || i == '6' || i == '7' || i == '8' || i == '9' ||
          i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' ||
          i == 'f')) {
      return 0;
    }
  }
  std::stringstream ss;
  ss << std::hex << numero;
  int hex;
  ss >> hex;
  return hex;
}

}  // namespace hexadecimal
