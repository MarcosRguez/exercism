#ifndef ROMAN_NUMERALS_H
#define ROMAN_NUMERALS_H

#include <stdlib.h>
#include <string.h>

void replace_substr(char* dest, const char* replace, size_t num);

char* to_roman_numeral(unsigned number);

#endif
