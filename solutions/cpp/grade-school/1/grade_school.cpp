#include "grade_school.h"

#include <algorithm>
#include <string>
#include <vector>

namespace grade_school {

school::school() {}

bool school::empty() const {
  if (alum_.empty() == true) {
    return true;
  }
  return false;
}

void school::add(const std::string& name, const int grade) {
  /// comprobamos si existe el grado
  for (auto i = alum_.begin(); i != alum_.end(); ++i) {
    if (i->first == grade) {
      /// Si existe pone al nuevo alumno en la lista
      alum_.at(grade).push_back(name);
      sort(alum_.at(grade).begin(), alum_.at(grade).end());
      return;
    }
  }
  /// si no lo añade como un elemento nuevo
  std::vector<std::string> list{name};
  alum_[grade] = list;
}

const std::vector<std::string> school::grade(int grade) const {
  for (auto i{alum_.begin()}; i != alum_.end(); ++i) {
    if (i->first == grade) {
      return alum_.at(grade);
    }
  }
  std::vector<std::string> empty{};
  return empty;
}

//¿no funciona? wtf
std::map<int, std::vector<std::string>> school::roster() const { return alum_; }

}  // namespace grade_school

using namespace std;

// int main() {
//   grade_school::school school_;
//   school_.add("Jennifer", 4);
//   school_.add("Kareem", 6);
//   school_.add("Christopher", 4);
//   school_.add("Kyle", 3);

//   const auto actual = school_.roster();

//   const map<int, vector<string>> expected{{3, {"Chelsea"}}, {7, {"Logan"}}};
//   if (actual != expected) {
//     throw "fucl";
//   }
// }