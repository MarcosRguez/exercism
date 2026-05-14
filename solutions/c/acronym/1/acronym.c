#include "acronym.h"

void Mayus(char texto[]) {
	for (int i = 0; i < (int)strlen(texto); i++) {
		texto[i] = toupper(texto[i]);
	}
}

char* abbreviate(const char* phrase) {
	if (phrase == NULL) return NULL;
	if (phrase[0] == '\0') return NULL;
	int index = -1;
	int index2 = -1;
	char* acronym = (char*)calloc(1, sizeof(char) * strlen(phrase) + 1);
	acronym[0] = phrase[0];
	int pos = 0;
	while (true) {
		index = -1;
		index2 = -1;
		index = strchr(phrase + pos, ' ') - phrase;	 // phrase.find(' ', pos);
		index2 = strchr(phrase + pos, '-') - phrase; // phrase.find('-', pos);
		index =
				((index2 < index) && (index >= 0) && (index2 >= 0)) ? index2 : index;
		if (index >= 0) {
			acronym[strlen(acronym)] = phrase[index + 1];
		} else {
			break;
		}
		pos = 1 + index;
	}
	Mayus(acronym);
	return acronym;
}
/*
int main(const int argc, const char* const argv[]) {
	abbreviate("Portable Network Graphics");
	return 0;
}
*/