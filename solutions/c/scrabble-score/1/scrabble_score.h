#ifndef SCRABBLE_SCORE_H
#define SCRABBLE_SCORE_H

#include <string.h>
#include <stdbool.h>
#include <ctype.h>

bool Find(const char letra, const char lista[]);

unsigned int score(const char* word);

#endif
