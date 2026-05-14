#include "scrabble_score.h"

bool Find(const char letra, const char lista[]) {
	for (int i = 0; i < (int)strlen(lista); i++) {
		if (letra == lista[i]) return true;
	}
	return false;
}

unsigned int score(const char* word) {
	const char value1[] = "AEIOULNRST";
	const char value2[] = "DG";
	const char value3[] = "BCMP";
	const char value4[] = "FHVWY";
	const char value5[] = "K";
	const char value8[] = "JX";
	const char value10[] = "QZ";
	int puntuechon = 0;
	for (int i = 0; i < (int)strlen(word); i++) {
		const char letra = toupper(word[i]);
		if (Find(letra, value1)) {
			puntuechon++;
		} else if (Find(letra, value2)) {
			puntuechon += 2;
		} else if (Find(letra, value3)) {
			puntuechon += 3;
		} else if (Find(letra, value4)) {
			puntuechon += 4;
		} else if (Find(letra, value5)) {
			puntuechon += 5;
		} else if (Find(letra, value8)) {
			puntuechon += 8;
		} else if (Find(letra, value10)) {
			puntuechon += 10;
		}
	}
	return puntuechon;
}
/*
int main(const int argc, const char* const argv[]) {
	score("f");
	return 0;
}*/