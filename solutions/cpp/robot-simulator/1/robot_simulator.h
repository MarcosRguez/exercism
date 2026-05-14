#if !defined(ROBOT_SIMULATOR_H)
#define ROBOT_SIMULATOR_H

#include <string>

namespace robot_simulator {
/**
 * Enumeración de orientaciones
 */
enum class Bearing { NORTH, EAST, WEST, SOUTH };

/**
 * Clase Robot
 */
class Robot {
 public:
  /// Constructores
  Robot();  /// Constructor por defecto
  Robot(const std::pair<int, int>& posicion,
        const Bearing& bearing);  /// Constructor estándar
  /// Métodos
  void execute_sequence(const std::string& sequence);
  void advance();
  void turn_left();
  void turn_right();
  /// Getters
  std::pair<int, int> get_position() const;
  Bearing get_bearing() const;

 private:
  /// Atributos
  std::pair<int, int> position_;
  Bearing bearing_;
};
}  // namespace robot_simulator

#endif  // ROBOT_SIMULATOR_H