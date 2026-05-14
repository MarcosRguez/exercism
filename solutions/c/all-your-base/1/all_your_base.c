#include "all_your_base.h"

size_t rebase(int8_t digits[], int16_t input_base, int16_t output_base, size_t input_length) {
	if (input_length == 0 || input_base <= 1 || output_base <= 1) { return 0; }
	int decimal = 0;
	for (int i = input_length - 1; i >= 0; i--) {
		if (digits[i] < 0) return 0;
		if (digits[i] >= input_base) return 0;
		decimal += digits[i] * pow(input_base, input_length - i - 1);
	}
	int index = 0;
	while (decimal >= output_base) {
		digits[index++] = (decimal % output_base);
		decimal /= output_base;
	}
	if (index == 0) {
		digits[0] = decimal;
		return 1;
	} else {
		digits[index] = decimal;
		/// reverse
		for (int i = 0; i < (index + 1) / 2; i++) {
			int8_t temp = digits[i];
			digits[i] = digits[index - i];
			digits[index - i] = temp;
		}
	}
	return ++index;
}
/*
int main(const int argc, const char* const argv[]) {
	int8_t input[64] = {1, 0, 1, 0, 1, 0};
	auto cosa = rebase(input, 2, 10, 6);
	for (int i = 0; i < cosa; i++) {
		printf("%d", input[i]);
	}
	return 0;
}
*/