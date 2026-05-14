#include "robot_name.h"

#include <iostream>

namespace robot_name {

/// random number geneartor
int seed;

/// Constructores

/** Constructor por defecto
 * @brief Construct a new robot::robot object
 */
robot::robot() {
  std::string name;
  srand(seed);
  seed -= rand();
  seed = abs(seed);
  // letra
  name.push_back((char)(rand() % 26) + 65);
  name.push_back((char)(rand() % 26) + 65);
  // numero
  name.push_back((char)(rand() % 10) + 48);
  name.push_back((char)(rand() % 10) + 48);
  name.push_back((char)(rand() % 10) + 48);
  // asignar el nombre
  name_ = name;
}

/// Métodos

/**
 * @brief Reconstruye el objeto
 */
void robot::reset() { *this = robot(); }

/// Getters

/**
 * @return name_
 */
std::string robot::name() const { return name_; }
}  // namespace robot_name

// int main() {
//   robot_name::robot a;
//   std::string b = a.name();
//   std::cout << b;
// }