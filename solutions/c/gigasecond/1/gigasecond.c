#include "gigasecond.h"

time_t gigasecond_after(time_t momento) {
	return momento + (time_t)10e9;
}