#include "roman_numerals.h"

char* to_roman_numeral(unsigned number) {
	char* romano = (char*)calloc(50, sizeof(char));
	int index = 0;
	while (number / 1000 > 0) {
		romano[index++] = 'M';
		number -= 1000;
	}
	while (number / 500 > 0) {
		romano[index++] = 'D';
		number -= 500;
	}
	while (number / 100 > 0) {
		romano[index++] = 'C';
		number -= 100;
	}
	while (number / 50 > 0) {
		romano[index++] = 'L';
		number -= 50;
	}
	while (number / 10 > 0) {
		romano[index++] = 'X';
		number -= 10;
	}
	while (number / 5 > 0) {
		romano[index++] = 'V';
		number -= 5;
	}
	while (number > 0) {
		romano[index++] = 'I';
		number -= 1;
	}
	/// En este punto tenemos el número crudo
	char* pos;
	/// Ahora lo refinamos
	pos = strstr(romano, "VIIII");
	if (pos) {
		replace_substr(pos, "IX", 5);
	}
	pos = strstr(romano, "IIII");
	if (pos) {
		replace_substr(pos, "IV", 4);
	}
	pos = strstr(romano, "LXXXX");
	if (pos) {
		replace_substr(pos, "XC", 5);
	}
	pos = strstr(romano, "XXXX");
	if (pos) {
		replace_substr(pos, "XL", 4);
	}
	pos = strstr(romano, "DCCCC");
	if (pos) {
		replace_substr(pos, "CM", 5);
	}
	pos = strstr(romano, "CCCC");
	if (pos) {
		replace_substr(pos, "CD", 4);
	}
	return romano;
}

/**
 * @brief reemplaza los num chars del pos con el replace
 * @warning no hace comprobaciones
 * @param dest
 * @param replace
 * @param num
 */
void replace_substr(char* dest, const char* replace, size_t num) {
	/// Borrar los num chars
	memmove(dest, dest + num, strlen(dest));
	/// Copiar el resto de chars
	char* temp = (char*)calloc(strlen(dest) + 1, sizeof(char));
	strcpy(temp, dest);
	/// Borrar los restantes caracteres del destino
	dest[0] = '\0';
	/// realucatar el literal replace
	char* temp1 = (char*)calloc(strlen(replace) + strlen(temp) + 1, sizeof(char));
	strcpy(temp1, replace);
	/// concatenar el replacemento y los caracteres sobrantes
	strcat(temp1, temp);
	/// concatenar el destino con lo anterior
	strcat(dest, temp1);
	/// liberar la memoria usada
	free(temp);
	free(temp1);
}
/*
int main(const int argc, const char* const argv[]) {
	to_roman_numeral(48);
	return 0;
}*/