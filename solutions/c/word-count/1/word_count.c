#include "word_count.h"

char* Formatear(const char texto[]) {
	char* frase = (char*)calloc(1, sizeof(char) * (strlen(texto) + 1));
	int index = 0;
	bool apostrofe;
	for (int i = 0; i < (int)strlen(texto); i++) {
		if ((texto[i] < '0' || texto[i] > '9') && (texto[i] < 'A' || texto[i] > 'Z') && (texto[i] < 'a' || texto[i] > 'z')) {
			apostrofe = false;
			if (texto[i] == '\'' && i != (int)(strlen(texto) - 1)) {
				int j = i + 1;
				while (true) {
					if (texto[j] == ' ' && j == i + 1) {
						apostrofe = false;
						break;
					} else if (texto[j] == ' ') {
						apostrofe = true;
						break;
					} else if (texto[j] == '\'') {
						apostrofe = false;
						break;
					}
					j++;
				}
			}
			if (apostrofe) {
				frase[index++] = '\'';
			} else {
				frase[index++] = ' ';
			}
		} else {
			frase[index++] = tolower(texto[i]);
		}
	}
	for (int i = 0; i < (int)strlen(frase) - 1; i++) {
		if (frase[i] == ' ' && frase[i + 1] == ' ') {
			memmove(frase + i, frase + i + 1, strlen(frase) - i);
			i--;
		}
	}
	while (frase[0] == ' ') {
		memmove(frase, frase + 1, strlen(frase));
	}
	while (frase[strlen(frase) - 1] == ' ') {
		frase[strlen(frase) - 1] = '\0';
	}
	return frase;
}

int count_words(const char* sentence, word_count_word_t* words) {
	char* frase = Formatear(sentence);
	int words_index = 0;
	char palabra[MAX_WORD_LENGTH];
	int palabra_index = 0;
	for (int i = 0; i <= (int)strlen(frase); i++) {
		if (palabra_index > MAX_WORD_LENGTH) return EXCESSIVE_LENGTH_WORD;
		if (words_index > MAX_WORDS) return EXCESSIVE_NUMBER_OF_WORDS;
		if (frase[i] == ' ' || i == (int)strlen(frase)) {
			palabra[palabra_index] = '\0';
			/// comprobar si ya existe en el mapa
			bool existe = false;
			int temp_index;
			for (temp_index = 0;
					 temp_index < words_index; temp_index++) {
				if (!strcmp(words[temp_index].text, palabra)) {
					existe = true;
					break;
				}
			}
			if (existe) {
				words[temp_index].count++;
			} else {
				strcpy(words[words_index++].text, palabra);
				words[words_index - 1].count++;
			}
			palabra_index = 0;
		} else {
			palabra[palabra_index++] = frase[i];
		}
	}
	free(frase);
	return words_index;
}
/*
#define STRING_SIZE (MAX_WORD_LENGTH + 1)
word_count_word_t actual_solution[MAX_WORDS];
word_count_word_t expected_solution[MAX_WORDS + 1];

int main(const int argc, const char* const argv[]) {
	int index = 0;
	int actual_word_count;
	char* input_text = "Joe can't tell between app, apple and a.";
	const int expected_word_count = 3;

	// build the expected solution
	memset(expected_solution, 0,
				 sizeof(expected_solution)); // clear to start with a known value
	memset(actual_solution, 0, sizeof(actual_solution));

	// fill in the expected words
	expected_solution[index].count = 1;
	strncpy(expected_solution[index++].text, "one", STRING_SIZE);

	expected_solution[index].count = 1;
	strncpy(expected_solution[index++].text, "of", STRING_SIZE);

	expected_solution[index].count = 1;
	strncpy(expected_solution[index++].text, "each", STRING_SIZE);

	actual_word_count = count_words(input_text, actual_solution);
	return 0;
}*/