#ifndef CLOCK_H
#define CLOCK_H

#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

#define MAX_STR_LEN (5 + 1) // "##:##\0"

typedef struct {
	char text[MAX_STR_LEN];
} clock_tt;

void ajustar(int* horas, int* minutos);
void escribir(const int horas, const int minutos, char* ptr);

clock_tt clock_create(int hour, int minute);
clock_tt clock_add(clock_tt clock, int minute_add);
clock_tt clock_subtract(clock_tt clock, int minute_subtract);
bool clock_is_equal(clock_tt a, clock_tt b);

#endif
