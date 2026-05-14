#include "allergies.h"

#include <algorithm>
#include <string>
#include <unordered_set>
#include <vector>

namespace allergies {
/*
std::map<std::string, int> items{
    {"eggs", 1},      {"peanuts", 2},    {"shellfish", 4}, {"strawberries", 8},
    {"tomatoes", 16}, {"chocolate", 32}, {"pollen", 64},   {"cats", 128}};
                */

std::map<int, std::string> items{
    {1, "eggs"},      {2, "peanuts"},    {4, "shellfish"}, {8, "strawberries"},
    {16, "tomatoes"}, {32, "chocolate"}, {64, "pollen"},   {128, "cats"}};

allergy_test::allergy_test(int score) : score_{score} {}

std::unordered_set<std::string> allergy_test::get_allergies() const {
  if (score_ >= 509) {
    const std::unordered_set<std::string> non_allergen = {
        "eggs",      "shellfish", "strawberries", "tomatoes",
        "chocolate", "pollen",    "cats"};
    return non_allergen;
  }
  std::unordered_set<std::string> lista;
  std::vector<std::reference_wrapper<std::string>> cosita;
  int conteo{0};
  for (auto i = items.rbegin(); i != items.rend(); ++i) {
    if (i->first <= score_ && i->first + conteo <= score_) {
      conteo += i->first;
      cosita.push_back(i->second);
    }
  }
  for (int i = cosita.size() - 1; i >= 0; --i) {
    lista.insert(cosita[i]);
  }
  return lista;
}

bool allergy_test::is_allergic_to(const std::string& item) const {
  auto cosa = this->get_allergies();
  if (cosa.find(item) != cosa.end()) {
    return true;
  }
  return false;
}

}  // namespace allergies
   /*
   int main() {
     allergies::allergy_test score(1);
     score.is_allergic_to("eggs");
     return 0;
   }
   */