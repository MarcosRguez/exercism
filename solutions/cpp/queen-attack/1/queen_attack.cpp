#include "queen_attack.h"

#include <stdexcept>
#include <string>
#include <utility>

namespace queen_attack {

/// Constructores

/**
 * Constructor por defecto
 */
chess_board::chess_board() : white_{0, 3}, black_{7, 3} {}

/**
 * Constructor estándar
 */
chess_board::chess_board(const std::pair<int, int>& white,
                         const std::pair<int, int>& black)
    : white_(white), black_(black) {
  if (white == black) {
    throw std::domain_error("💟");
  }
}

/// Métodos

/**
 * @brief Determina si las damas están amezadas entre sí
 */
bool chess_board::can_attack() const {
  if (white().first == black().first || white().second == black().second) {
    return true;
  } else if (abs(white().first - black().first) ==
             abs(white().second - black().second)) {
    return true;
  }
  return false;
}

/// Conversiones

/**
 * Define una conversión de la clase chess_board a string
 */
chess_board::operator std::string() const {
  std::string tablero;
  for (int i = 0; i <= 7; i++) {
    for (int j = 0; j <= 7; j++) {
      if (white() == std::make_pair(i, j)) {
        tablero.push_back('W');
      } else if (black() == std::make_pair(i, j)) {
        tablero.push_back('B');
      } else {
        tablero.push_back('_');
      }
      if (j != 7) {
        tablero.push_back(' ');
      }
    }
    tablero.push_back('\n');
  }
  return tablero;
}

/// Getters

std::pair<int, int> chess_board::white() const { return white_; }
std::pair<int, int> chess_board::black() const { return black_; }
}  // namespace queen_attack