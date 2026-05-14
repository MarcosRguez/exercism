#if !defined(PHONE_NUMBER_H)
#define PHONE_NUMBER_H

#include <string>

namespace phone_number {

class phone_number {
 public:
  /// Constructores
  phone_number();                    /// Constructor por defecto
  phone_number(const std::string&);  /// Constructor estándar
  /// Destructores
  ~phone_number() {}
  /// Métodos
  std::string area_code() const;
  /// Friend
  /// Sobrecargas Operadores
  /// Sobrecargas Conversiones
  operator std::string() const;
  /// Getters
  std::string number() const;
  /// Setters
 protected:
 private:
  /// Atributos
  std::string number_;
};

}  // namespace phone_number

#endif  // PHONE_NUMBER_H