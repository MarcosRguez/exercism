#include "atbash_cipher.h"

void DelSpaces(char texto[]) {
	for (int i = 0; i < (int)strlen(texto); i++) {
		if (texto[i] == ' ') {
			memmove(&texto[i], &texto[i + 1], strlen(texto) - i);
			i--;
		}
	}
}

void DelPuntuacion(char texto[]) {
	for (int i = 0; i < (int)strlen(texto); i++) {
		if (texto[i] == ',' || texto[i] == '.') {
			memmove(&texto[i], &texto[i + 1], strlen(texto) - i);
			i--;
		}
	}
}

char* InsertarChar(const char fuente[], int index, char ch) {
	char* resultado = (char*)malloc(sizeof(char) * (strlen(fuente) + 2));
	memcpy(resultado, fuente, index);
	resultado[index] = ch;
	memcpy(resultado + index + 1, fuente + index, strlen(fuente) - index);
	resultado[strlen(fuente) + 1] = '\0';
	return resultado;
}

char* atbash_encode(const char* input) {
	char* cifrado = (char*)malloc(sizeof(char) * (strlen(input) + 1));
	strcpy(cifrado, input);
	for (int i = 0; i < (int)strlen(cifrado); i++) {
		if (cifrado[i] >= 'A' && cifrado[i] <= 'Z') {
			cifrado[i] -= 65;
			cifrado[i] = -cifrado[i] + 25;
			cifrado[i] += 65;
			cifrado[i] += 32;
		} else if (cifrado[i] >= 'a' && cifrado[i] <= 'z') {
			cifrado[i] -= 97;
			cifrado[i] = -cifrado[i] + 25;
			cifrado[i] += 97;
		}
	}
	DelSpaces(cifrado);
	DelPuntuacion(cifrado);
	for (int i = 5; i < (int)strlen(cifrado); i += 6) {
		char* temp = cifrado;
		cifrado = InsertarChar(cifrado, i, ' ');
		free(temp);
	}
	return cifrado;
}

char* atbash_decode(const char* input) {
	char* cifrado = (char*)malloc(sizeof(char) * (strlen(input) + 1));
	strcpy(cifrado, input);
	for (int i = 0; i < (int)strlen(input); i++) {
		if (cifrado[i] >= 'A' && cifrado[i] <= 'Z') {
			cifrado[i] -= 65;
			cifrado[i] = -cifrado[i] + 25;
			cifrado[i] += 65;
			cifrado[i] += 32;
		} else if (cifrado[i] >= 'a' && cifrado[i] <= 'z') {
			cifrado[i] -= 97;
			cifrado[i] = -cifrado[i] + 25;
			cifrado[i] += 97;
		}
	}
	DelSpaces(cifrado);
	/*
	for (int i = 5; i < (int)strlen(cifrado); i += 6) {
		char* temp = cifrado;
		cifrado = InsertarChar(cifrado, i, ' ');
		free(temp);
	}
	*/
	return cifrado;
}
/*
int main(const int argc, const char* const argv[]) {
	char* result = atbash_decode("exercism");
	free(result);
	return 0;
}
*/