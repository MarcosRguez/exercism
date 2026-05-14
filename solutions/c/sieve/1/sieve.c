#include "sieve.h"

/**
 * @brief Determina si un número es primo o no.
 * @param numero El número dado.
 * @return Devuelve verdadero si es primo y no si no.
 */
bool EsPrimo(int numero) {
	if (numero == 2 || numero == 3) {
		return true;
	}
	if (numero <= 1 || numero % 2 == 0 || numero % 3 == 0) {
		return false;
	}
	for (int i = 5; i * i <= numero; i += 6) {
		if (numero % i == 0 || numero % (i + 2) == 0) {
			return false;
		}
	}
	return true;
}

uint32_t sieve(uint32_t limit, uint32_t* primes, size_t max_primes) {
	uint32_t conteo = 0;
	for (int i = 0; i <= (int)limit; i++) {
		if (conteo == max_primes) break;
		if (EsPrimo(i)) {
			*(primes + conteo++) = i;
		}
	}
	return conteo;
}