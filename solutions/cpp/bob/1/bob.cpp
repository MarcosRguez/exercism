#include "bob.h"

namespace bob {

std::string hey(const std::string& mensaje) {
  bool mayus{true};
  bool interroga{false};
  bool exclama{false};
  bool call{false};
  bool numbers{false};
  for (const auto& i : mensaje) {
    if (((i >= 'a' && i <= 'z') || (i >= 'A' && i <= 'Z')) && !call) {
      call = true;
    }
    if ((i >= 'a' && i <= 'z') && mayus) {
      mayus = false;
    }
    if (i >= '0' && i <= '9') {
      numbers = true;
    }
  }
  if (mensaje[mensaje.find_last_not_of(' ')] == '?') {
    interroga = true;
  } else if (mensaje[mensaje.find_last_not_of(' ')] == '!') {
    exclama = true;
  }
  if (!call) {
    mayus = false;
  }
  if ((interroga && mayus) && call) {
    return "Calm down, I know what I'm doing!";
  } else if (interroga) {
    return "Sure.";
  } else if ((mayus && exclama) || (mayus)) {
    return "Whoa, chill out!";
  } else if (!call && !numbers) {
    return "Fine. Be that way!";
  }
  return "Whatever.";
}

}  // namespace bob

// int main() { bob::hey("4?"); }