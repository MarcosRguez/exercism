#if !defined(ALLERGIES_H)
#define ALLERGIES_H

#include <map>
#include <string>
#include <unordered_set>
#include <vector>

namespace allergies {

class allergy_test {
 public:
  /// Constructores
  allergy_test();     /// Constructor por defecto
  allergy_test(int);  /// Constructor estándar
  /// Destructores
  ~allergy_test() {}
  /// Métodos
  std::unordered_set<std::string> get_allergies() const;
  bool is_allergic_to(const std::string&) const;
  /// Friend
  /// Getters
  /// Setters
 protected:
 private:
  /// Atributos
  int score_;
};

}  // namespace allergies

#endif  // ALLERGIES_H