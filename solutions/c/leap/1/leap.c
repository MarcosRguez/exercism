#include "leap.h"

bool leap_year(int year) {
	bool bisiesto = false;
	if ((year % 4) == 0) {
		bisiesto = true;
	}
	if (((year % 100) == 0) && ((year % 400) != 0)) {
		bisiesto = false;
	}
	return bisiesto;
}