#if !defined(QUEEN_ATTACK_H)
#define QUEEN_ATTACK_H

#include <string>   // std::string
#include <utility>  // std::pair

namespace queen_attack {
class chess_board {
 public:
  /// Constructores
  chess_board();
  chess_board(const std::pair<int, int>& white,
              const std::pair<int, int>& black);
  /// Métodos
  bool can_attack() const;
  /// Conversiones
  operator std::string() const;
  /// Getters
  std::pair<int, int> white() const;
  std::pair<int, int> black() const;

 private:
  /// Atributos
  std::pair<int, int> white_;
  std::pair<int, int> black_;
};
}  // namespace queen_attack

#endif  // QUEEN_ATTACK_H