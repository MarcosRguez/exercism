#include "robot_simulator.h"

namespace robot_simulator {

/// Getters

/**
 * Constructor por defecto
 */
Robot::Robot() : position_{0, 0}, bearing_{0} {}

/**
 * Constructor estándar
 */
Robot::Robot(const std::pair<int, int>& posicion, const Bearing& bearing)
    : position_{posicion}, bearing_{bearing} {}

/// Métodos

/**
 * Método de la clase Robot
 * @brief Mueve el robot según la secuencia dada
 * @param[in] sequence La secuencia dada
 */
void Robot::execute_sequence(const std::string& sequence) {
  for (std::size_t i = 0; i < sequence.length(); i++) {
    if (sequence[i] == 'A') {
      this->advance();
    } else if (sequence[i] == 'L') {
      this->turn_left();
    } else if (sequence[i] == 'R') {
      this->turn_right();
    }
  }
}

/**
 * Método de la clase Robot
 */
void Robot::advance() {
  if (bearing_ == Bearing::NORTH) {
    position_ = std::make_pair(position_.first, position_.second + 1);
  } else if (bearing_ == Bearing::EAST) {
    position_ = std::make_pair(position_.first + 1, position_.second);
  } else if (bearing_ == Bearing::WEST) {
    position_ = std::make_pair(position_.first - 1, position_.second);
  } else if (bearing_ == Bearing::SOUTH) {
    position_ = std::make_pair(position_.first, position_.second - 1);
  }
}

/**
 * Método de la clase Robot
 */
void Robot::turn_left() {
  if (bearing_ == Bearing::NORTH) {
    bearing_ = Bearing::WEST;
  } else if (bearing_ == Bearing::EAST) {
    bearing_ = Bearing::NORTH;
  } else if (bearing_ == Bearing::WEST) {
    bearing_ = Bearing::SOUTH;
  } else if (bearing_ == Bearing::SOUTH) {
    bearing_ = Bearing::EAST;
  }
}

/**
 * Método de la clase Robot
 */
void Robot::turn_right() {
  if (bearing_ == Bearing::NORTH) {
    bearing_ = Bearing::EAST;
  } else if (bearing_ == Bearing::EAST) {
    bearing_ = Bearing::SOUTH;
  } else if (bearing_ == Bearing::WEST) {
    bearing_ = Bearing::NORTH;
  } else if (bearing_ == Bearing::SOUTH) {
    bearing_ = Bearing::WEST;
  }
}

/// Getters

/**
 * Getter de la clase robot
 */
std::pair<int, int> Robot::get_position() const { return position_; }

/**
 * Getter de la clase robot
 */
Bearing Robot::get_bearing() const { return bearing_; }

}  // namespace robot_simulator