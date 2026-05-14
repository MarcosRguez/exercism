#include "gigasecond.h"

time_t gigasecond_after(time_t momento) {
	return momento + 1e9;
}