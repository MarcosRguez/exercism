#include "space_age.h"

namespace space_age {
/// Constructores

space_age::space_age() : seconds_{0} {}
space_age::space_age(long int seconds) : seconds_{seconds} {}

/// Métodos

double space_age::on_mercury() const {
  return (double)((seconds_ / 31557600.0) / 0.2408467);
}
double space_age::on_venus() const {
  return (double)((seconds_ / 31557600.0) / 0.61519726);
}
double space_age::on_earth() const { return (double)(seconds_ / 31557600.0); }
double space_age::on_mars() const {
  return (double)((seconds_ / 31557600.0) / 1.8808158);
}
double space_age::on_jupiter() const {
  return (double)((seconds_ / 31557600.0) / 11.862615);
}
double space_age::on_saturn() const {
  return (double)((seconds_ / 31557600.0) / 29.447498);
}
double space_age::on_uranus() const {
  return (double)((seconds_ / 31557600.0) / 84.016846);
}
double space_age::on_neptune() const {
  return (double)((seconds_ / 31557600.0) / 164.79132);
}

/// Getters

int space_age::seconds() const { return seconds_; }

}  // namespace space_age