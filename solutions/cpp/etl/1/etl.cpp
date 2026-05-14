#include "etl.h"

#include <map>
#include <vector>

namespace etl {

std::map<char, int> transform(const std::map<int, std::vector<char>>& cosa) {
  std::map<char, int> shyny;
  for (auto i : cosa) {
    for (auto j : i.second) {
      std::pair<char, int> nuevo{tolower(j), i.first};
      shyny.insert(nuevo);
    }
  }
  return shyny;
}

}  // namespace etl

// int main() {
//   const std::map<int, std::vector<char>> old{{1, {'A'}}};

//   const auto actual = etl::transform(old);

//   const std::map<char, int> expected{{'a', 1}};
// }
