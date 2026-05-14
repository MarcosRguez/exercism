#include "clock.h"

void ajustar(int* horas, int* minutos) {
	while (*minutos > 59) {
		*minutos -= 60;
		*horas += 1;
	}
	while (*minutos < 0) {
		*minutos += 60;
		*horas -= 1;
	}
	if (*horas > 23) *horas %= 24;
	while (*horas < 0) *horas += 24;
}

void escribir(const int horas, const int minutos, char* ptr) {
	char buffer[3];
	sprintf(buffer, "%i", horas);
	if (horas <= 9) {
		buffer[1] = buffer[0];
		buffer[0] = '0';
	}
	memmove(ptr, buffer, 2);
	sprintf(buffer, "%i", minutos);
	if (minutos <= 9) {
		buffer[1] = buffer[0];
		buffer[0] = '0';
	}
	memmove(ptr + 3, buffer, 2);
}

clock_tt clock_create(int hour, int minute) {
	clock_tt reloj;
	char* ptr = reloj.text;
	strcpy(ptr, "00:00");
	/// Ajustar entrada
	ajustar(&hour, &minute);
	/// Escribir entrada
	escribir(hour, minute, ptr);
	return reloj;
}

clock_tt clock_add(clock_tt clock, int minute_add) {
	char* ptr = clock.text;
	char buffer[3];
	int horas = atoi((char*)memcpy(buffer, ptr, 2));
	int minutos = atoi((char*)memcpy(buffer, ptr + 3, 2));
	minutos = minutos + minute_add;
	/// Ajustar entrada
	ajustar(&horas, &minutos);
	/// Escribir entrada
	escribir(horas, minutos, ptr);
	return clock;
}

clock_tt clock_subtract(clock_tt clock, int minute_subtract) {
	char* ptr = clock.text;
	char buffer[3];
	int horas = atoi((char*)memcpy(buffer, ptr, 2));
	int minutos = atoi((char*)memcpy(buffer, ptr + 3, 2));
	minutos = minutos - minute_subtract;
	/// Ajustar entrada
	ajustar(&horas, &minutos);
	/// Escribir entrada
	escribir(horas, minutos, ptr);
	return clock;
}

bool clock_is_equal(clock_tt a, clock_tt b) {
	return !((bool)strcmp((char*)&(a.text), (char*)&(b.text)));
}

/*
int main() {
	clock_tt cosa = clock_create(9, 80);
	clock_add(cosa, 5);
}
*/