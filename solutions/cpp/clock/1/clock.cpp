#include "clock.h"

namespace date_independent {

/// Constructores

clock::clock(int horas, int minutos) : horas_{horas}, minutos_{minutos} {
  if (horas_ > 23 || horas_ < 0 || minutos_ > 59 || minutos_ < 0) {
    this->plus(0);
  }
}

/// Métodos

clock clock::at(int horas, int minutos) { return clock{horas, minutos}; }

clock& clock::plus(int minutos) {
  minutos_ += minutos;
  while (minutos_ > 59) {
    minutos_ -= 60;
    horas_ += 1;
  }
  while (minutos_ < 0) {
    minutos_ += 60;
    horas_ -= 1;
  }
  if (horas_ > 23) {
    horas_ = horas_ % 24;
  }
  while (horas_ < 0) {
    horas_ += 24;
  }
  return *this;
}

/// Getters

int clock::horas() const { return horas_; }
int clock::minutos() const { return minutos_; }

/// Sobrecarga conversiones

clock::operator std::string() const {
  std::string tiempo{std::to_string(horas_) + ":" + std::to_string(minutos_)};
  if (horas_ < 10) {
    tiempo.insert(tiempo.begin(), 1, '0');
  }
  if (minutos_ < 10) {
    tiempo.insert(tiempo.begin() + 3, 1, '0');
  }
  return tiempo;
}

/// Sobrecarga operadores

bool operator==(const clock& time1, const clock& time2) {
  if (time1.horas() == time2.horas() && time1.minutos() == time2.minutos()) {
    return true;
  }
  return false;
}

bool operator!=(const clock& time1, const clock& time2) {
  if (time1.horas() == time2.horas() && time1.minutos() == time2.minutos()) {
    return false;
  }
  return true;
}

}  // namespace date_independent

/*
int main() {
  date_independent::clock time{24, 5};
  time.plus(1);
}
*/