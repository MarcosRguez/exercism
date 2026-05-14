#include "pascals_triangle.h"

int Combinatoria(int n, int x) {
	return (Factorial(n) / (Factorial(x) * Factorial(n - x)));
}

int Factorial(int numero) {
	int factorial = 1;
	for (int i = 1; i < (numero + 1); i++) {
		factorial *= i;
	}
	return factorial;
}

uint8_t** create_triangle(size_t rows) {
	if (rows == 0) {
		uint8_t** triangulo = (uint8_t**)malloc(sizeof(uint8_t*));
		*triangulo = (uint8_t*)malloc(rows * sizeof(uint8_t));
		**triangulo = 0;
		return triangulo;
	}
	uint8_t** triangulo = (uint8_t**)malloc(rows * sizeof(uint8_t*));
	for (int i = 0; i < (int)rows; i++) {
		triangulo[i] = (uint8_t*)malloc(rows * sizeof(uint8_t));
	}
	for (int i = 0; i < (int)rows; i++) {
		for (int j = 0; j < (int)rows; j++) {
			if (j > i) {
				triangulo[i][j] = (uint8_t)0;
			} else {
				triangulo[i][j] = (uint8_t)Combinatoria(i, j);
			}
		}
	}
	return triangulo;
}

void free_triangle(uint8_t** triangle, size_t rows) {
	for (int i = 0; i < (int)rows; i++) {
		if (triangle[i] != NULL) free(triangle[i]);
	}
	free(triangle);
}

/*
int main() {
	const int rows = 0;
	auto actual = create_triangle(rows);
	for (int i = 0; i < (int)rows; i++) {
		for (int j = 0; j < (int)rows; j++) {
			printf("%d ", actual[i][j]);
		}
		printf("\n");
	}
	free_triangle(actual, 1);
}
*/