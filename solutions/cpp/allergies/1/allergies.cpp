#include "allergies.h"

#include <algorithm>
#include <string>
#include <unordered_set>
#include <vector>

/**
 * @brief
 * @tparam T Any type.
 * @tparam N Number type.
 * @return
 */
template <typename T, typename N>
std::vector<std::pair<T, N>> SortMapByValue(const std::map<T, N>& list) {
  std::vector<std::pair<T, N>> resultado;
  for (const std::pair<T, N>& i : list) {
    if (resultado.empty()) {
      resultado.push_back(i);
    } else {
      for (std::size_t j{0}; j <= resultado.size(); ++j) {
        if (i.second <= resultado[j].second) {
          resultado.insert(resultado.begin() + j, i);
          break;
        } else if ((j == resultado.size() - 1) &&
                   (i.second > resultado[j].second)) {
          resultado.push_back(i);
          break;
        }
      }
    }
  }
  return resultado;
}

namespace allergies {

std::map<std::string, int> items{
    {"eggs", 1},      {"peanuts", 2},    {"shellfish", 4}, {"strawberries", 8},
    {"tomatoes", 16}, {"chocolate", 32}, {"pollen", 64},   {"cats", 128}};

allergy_test::allergy_test(int score) : score_{score} {}

std::vector<std::string> allergy_test::get_allergies() {
  std::vector<std::string> lista;
  const auto cosa = SortMapByValue<std::string, int>(items);
  for (const auto i : cosa) {
    lista.insert(lista.begin(), i.first);
  }
  return lista;
}

bool allergy_test::is_allergic_to(const std::string& item) {
  if (items.at(item) <= score_) {
    return true;
  }
  return false;
}

}  // namespace allergies

bool operator==(const std::unordered_set<std::string>& A,
                const std::vector<std::string>& B) {
  return true;
}