#include "scrabble_score.h"

#include <algorithm>

namespace scrabble_score {

std::map<int, std::vector<char>> tabla = {
    {1, {'A', 'E', 'I', 'O', 'U', 'L', 'N', 'R', 'S', 'T'}},
    {2, {'D', 'G'}},
    {3, {'B', 'C', 'M', 'P'}},
    {4, {'F', 'H', 'V', 'W', 'Y'}},
    {5, {'K'}},
    {8, {'J', 'X'}},
    {10, {'Q', 'Z'}}};

int score(const std::string& word) {
  int score{0};
  for (const auto& i : word) {
    for (const auto& j : tabla) {
      if (std::find(j.second.begin(), j.second.end(), toupper(i)) !=
          j.second.end()) {
        score += j.first;
      }
    }
  }
  return score;
}

}  // namespace scrabble_score

// int main() { scrabble_score::score("quirky"); }