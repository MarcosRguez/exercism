#include "acronym.h"

char* abbreviate(const char* phrase) {
	if (phrase == NULL) return NULL;
	if (phrase[0] == '\0') return NULL;
	char* acronym = (char*)calloc(1, sizeof(char) * strlen(phrase) + 1);
	int index = 0;
	for (int i = 0; i < (int)strlen(phrase); i++) {
		if (i == 0) acronym[index++] = phrase[i];
		if (phrase[i] == ' ' || phrase[i] == '-' || phrase[i] == '_') {
			if (isalpha(phrase[i + 1])) {
				acronym[index++] = phrase[i + 1];
			}
		}
	}
	for (int i = 0; i < (int)strlen(acronym); i++) {
		acronym[i] = toupper(acronym[i]);
	}
	return acronym;
}
/*
int main(const int argc, const char* const argv[]) {
	abbreviate("Portable Network Graphics");
	return 0;
}
*/