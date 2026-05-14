#include "raindrops.h"

// Función para intercambiar dos números
void swap(char* x, char* y) {
	char t = *x;
	*x = *y;
	*y = t;
}

// Función para invertir `buffer[i…j]`
char* reverse(char* buffer, int i, int j) {
	while (i < j) {
		swap(&buffer[i++], &buffer[j--]);
	}
	return buffer;
}

/**
 * @brief	Función no estándar
 * @param value
 * @param str
 * @param base
 * @return char*
 */
char* itoa(int value, char* str, int base) {
	// entrada inválida
	if (base < 2 || base > 32) {
		return str;
	}
	// considera el valor absoluto del número
	int n = abs(value);
	int i = 0;
	while (n) {
		int r = n % base;
		if (r >= 10) {
			str[i++] = 65 + (r - 10);
		} else {
			str[i++] = 48 + r;
		}
		n = n / base;
	}
	// si el numero es 0
	if (i == 0) {
		str[i++] = '0';
	}
	// Si la base es 10 y el valor es negativo, la string resultante
	// va precedido de un signo menos (-)
	// Con cualquier otra base, el valor siempre se considera sin firmar
	if (value < 0 && base == 10) {
		str[i++] = '-';
	}
	str[i] = '\0'; // string de terminación nula
	// invertir la string y devolverla
	return reverse(str, 0, i - 1);
}

char* convert(char result[], int drops) {
	bool factor = false;
	if (drops % 3 == 0) {
		memcpy(strlen(result) + result, "Pling", 5);
		factor = true;
	}
	if (drops % 5 == 0) {
		memcpy(strlen(result) + result, "Plang", 5);
		factor = true;
	}
	if (drops % 7 == 0) {
		memcpy(strlen(result) + result, "Plong", 5);
		factor = true;
	}
	if (!factor) {
		itoa(drops, result, 10);
	}
	return result;
}