#include "reverse_string.h"

#include <stdlib.h>
#include <string.h>

// int main(const int argc, const char* const argv[]) {
// 	reverse("asdf");
// 	return 0;
// }

char* reverse(const char* value) {
	size_t lenght = strlen(value);
	char* resultado = (char*)malloc((lenght + 1) * sizeof(char));
	for (int i = 0; i <= (int)lenght; i++) {
		resultado[lenght - 1 - i] = value[i];
	}
	resultado[lenght] = '\0';
	return resultado;
}