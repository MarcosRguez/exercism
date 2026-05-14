#include "binary.h"

int convert(const char* input) {
	int decimal = 0;
	for (int i = strlen(input) - 1; i >= 0; i--) {
		int digito = input[i] - '0';
		if (digito < 0 || digito >= 2) {
			return INVALID;
		}
		decimal += digito * pow(2, strlen(input) - 1 - i);
	}
	return decimal;
}