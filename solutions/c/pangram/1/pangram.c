#include "pangram.h"

bool is_pangram(const char* sentence) {
	if (!sentence) return false;
	const int n_letras = 26;
	bool letras[n_letras];
	for (int i = 0; i < n_letras; i++) {
		letras[i] = false;
	}
	for (int i = 0; i < (int)strlen(sentence); i++) {
		char letra = tolower(sentence[i]);
		if (letra < 'a' || letra > 'z') {
			continue;
		} else {
			if (letras[letra - 'a']) {
				continue;
			} else {
				letras[letra - 'a'] = true;
			}
		}
	}
	for (int i = 0; i < n_letras; i++) {
		if (!letras[i]) return false;
	}
	return true;
}
/*
int main(const int argc, const char* const argv[]) {
	is_pangram("the quick brown fox jumps over the lazy dog");
	return 0;
}*/