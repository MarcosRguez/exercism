#include "phone_number.h"

#include <stdexcept>

namespace phone_number {

phone_number::phone_number(const std::string& telf) : number_{telf} {
  std::string number = this->number();
  for (std::size_t i{0}; i < number.length(); ++i) {
    if (number[i] < 48 || number[i] > 57) {
      throw std::domain_error("🌾🌾🌴🌴🌴🌴🌳");
    }
  }
  if (number.size() == 9 || (number.size() == 11 && number[0] != '1') ||
      number.size() > 11) {
    throw std::domain_error("🍣🌮🥩");
  }
  if (number[0] == '0') {
    throw std::domain_error("🍘🍘🍘");
  }
  if (this->area_code()[0] == '1') {
    throw std::domain_error("🤣😂😂");
  }
  if (number[3] == '0' || number[3] == '1') {
    throw std::domain_error("(╬▔皿▔)╯");
  }
}

std::string phone_number::area_code() const {
  std::string area_code = this->number().substr(0, 3);
  return area_code;
}

std::string phone_number::number() const {
  std::string number = number_;
  for (std::size_t i{0}; i < number.length(); ++i) {
    if (number[i] == '(' || number[i] == ')' || number[i] == ' ' ||
        number[i] == '-' || number[i] == '.') {
      number.erase(i, 1);
      --i;
    } else if (number[i] == '+') {
      number.erase(i, 2);
      --i;
    }
  }
  if (number.size() == 11 && number[0] == '1') {
    number.erase(0, 1);
  }
  return number;
}

phone_number::operator std::string() const {
  if (number_[0] == '+') {
    return number_.substr(3);
  } else {
    return number_;
  }
}

}  // namespace phone_number

// int main() { phone_number::phone_number("22234567890"); }