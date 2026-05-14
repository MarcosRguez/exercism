#if !defined(GRADE_SCHOOL_H)
#define GRADE_SCHOOL_H

#include <map>
#include <string>
#include <vector>

namespace grade_school {

class school {
 public:
  /// Constructores
  school();  /// Cosntructor por defecto
  // school(args);  /// Constructor estándar
  /// Destructores
  // ~school();
  /// Métodos
  bool empty() const;
  void add(const std::string& name, const int grade);
  const std::vector<std::string> grade(int grade) const;
  /// Friend
  /// Getters
  std::map<int, std::vector<std::string>> roster() const;
  /// Setters
 protected:
 private:
  /// Atributos
  std::map<int, std::vector<std::string>> alum_;
};

}  // namespace grade_school

#endif  // GRADE_SCHOOL_H