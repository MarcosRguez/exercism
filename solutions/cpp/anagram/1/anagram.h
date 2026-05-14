#if !defined(ANAGRAM_H)
#define ANAGRAM_H

#include <map>
#include <string>
#include <vector>

namespace anagram {

class anagram {
 public:
  /// Constructores
  anagram();                    /// Constructor por defecto
  anagram(const std::string&);  /// Constructor estándar
  /// Destructores
  ~anagram() {}
  /// Métodos
  std::vector<std::string> matches(const std::vector<std::string>&) const;
  /// Friend
  /// Sobrecargas Operadores
  /// Sobrecargas Conversiones
  /// Getters
  /// Setters
 protected:
 private:
  /// Atributos
  std::string palabra_;
  std::map<char, int> word_;
};

}  // namespace anagram

#endif  // ANAGRAM_H