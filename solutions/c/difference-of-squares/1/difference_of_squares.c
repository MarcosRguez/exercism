#include "difference_of_squares.h"

unsigned int sum_of_squares(unsigned int number) {
	unsigned suma = 0;
	while (number != 0) {
		suma += pow(number, 2);
		number--;
	}
	return suma;
}
unsigned int square_of_sum(unsigned int number) {
	unsigned suma = 0;
	while (number != 0) {
		suma += number;
		number--;
	}
	return pow(suma, 2);
}

unsigned int difference_of_squares(unsigned int number) {
	return square_of_sum(number) - sum_of_squares(number);
}
