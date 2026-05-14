#include "nucleotide_count.h"

char* count(const char* dna_strand) {
	int a = 0;
	int c = 0;
	int g = 0;
	int t = 0;
	char* resultado = (char*)calloc(20, sizeof(char));
	for (int i = 0; i < (int)strlen(dna_strand); i++) {
		switch (dna_strand[i]) {
			case 'A':
				a++;
				break;
			case 'C':
				c++;
				break;
			case 'G':
				g++;
				break;
			case 'T':
				t++;
				break;
			default:
				return resultado;
				break;
		}
	}
	strcpy(resultado, "A:");
	sprintf(resultado + strlen(resultado), "%i", a);
	strcat(resultado, " C:");
	sprintf(resultado + strlen(resultado), "%i", c);
	strcat(resultado, " G:");
	sprintf(resultado + strlen(resultado), "%i", g);
	strcat(resultado, " T:");
	sprintf(resultado + strlen(resultado), "%i", t);
	return resultado;
}