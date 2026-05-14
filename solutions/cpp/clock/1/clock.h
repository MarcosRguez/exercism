#if !defined(CLOCK_H)
#define CLOCK_H

#include <string>

namespace date_independent {
class clock {
 public:
  /// Constructores
  clock();
  clock(int horas, int minutos);
  /// Métodos
  static clock at(int horas, int minutos);
  clock& plus(int minutos);
  /// Conversiones
  operator std::string() const;
  /// Getters
  int horas() const;
  int minutos() const;

 private:
  int horas_;
  int minutos_;
};
bool operator==(const clock& time1, const clock& time2);
bool operator!=(const clock& time1, const clock& time2);
}  // namespace date_independent

#endif  // CLOCK_H