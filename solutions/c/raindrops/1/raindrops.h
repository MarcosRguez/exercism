#ifndef RAINDROPS_H
#define RAINDROPS_H

#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void swap(char* x, char* y);
char* reverse(char* buffer, int i, int j);
char* itoa(int value, char* str, int base);

char* convert(char result[], int drops);

#endif
