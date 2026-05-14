#ifndef ATBASH_CIPHER_H
#define ATBASH_CIPHER_H

#include <string.h>
#include <stdlib.h>

void DelSpaces(char texto[]);
void DelPuntuacion(char texto[]);
char* InsertarChar(const char fuente[], int index, char ch);

char* atbash_encode(const char* input);
char* atbash_decode(const char* input);

#endif
