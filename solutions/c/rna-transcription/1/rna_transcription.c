#include "rna_transcription.h"

char* to_rna(const char* dna) {
	char* rna = (char*)malloc(sizeof(char) * (strlen(dna) + 1));
	for (int i = 0; i < (int)strlen(dna); i++) {
		switch (dna[i]) {
			case 'G':
				rna[i] = 'C';
				break;
			case 'C':
				rna[i] = 'G';
				break;
			case 'T':
				rna[i] = 'A';
				break;
			case 'A':
				rna[i] = 'U';
				break;
		}
	}
	rna[strlen(dna)] = '\0';
	return rna;
}
