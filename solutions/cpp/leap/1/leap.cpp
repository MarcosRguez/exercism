#include "leap.h"

namespace leap {

/**
 * @brief Comprueba si un año es bisiesto o no.
 * @param[in] year El año a comprobar.
 * @return Devuelve verdadero si es bisiesto y falso si no.
 */
bool is_leap_year(int year) {
  bool bisiesto = false;
  if ((year % 4) == 0) {
    bisiesto = true;
  }
  if (((year % 100) == 0) && ((year % 400) != 0)) {
    bisiesto = false;
  }
  return bisiesto;
}

}  // namespace leap
