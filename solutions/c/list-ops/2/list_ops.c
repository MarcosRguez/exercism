#include "list_ops.h"

// constructs a new list
list_t* new_list(size_t length, list_element_t elements[]) {
	list_t* lista = (list_t*)malloc(sizeof(list_t) + length * sizeof(list_element_t));
	lista->length = length;
	if (elements != NULL) {
		memcpy(lista->elements, elements, length * sizeof(list_element_t));
	}
	return lista;
}

// append entries to a list and return the new list
list_t* append_list(list_t* list1, list_t* list2) {
	list_t* resultado = new_list(list1->length + list2->length, NULL);
	int index = 0;
	for (int i = 0; i < (int)list1->length; i++, index++) {
		resultado->elements[index] = list1->elements[i];
	}
	for (int i = 0; i < (int)list2->length; i++, index++) {
		resultado->elements[index] = list2->elements[i];
	}
	return resultado;
}

// filter list returning only values that satisfy the filter function
list_t* filter_list(list_t* list, bool (*filter)(list_element_t)) {
	int largura = 0;
	for (int i = 0; i < (int)list->length; i++) {
		if (filter(list->elements[i])) {
			largura++;
		}
	}
	list_element_t lista[largura];
	int index = 0;
	for (int i = 0; i < (int)list->length; i++) {
		if (filter(list->elements[i])) {
			lista[index++] = list->elements[i];
		}
	}
	return new_list(largura, lista);
}

// returns the length of the list
size_t length_list(list_t* list) {
	return list->length;
}

// return a list of elements whose values equal the list value transformed by
// the mapping function
list_t* map_list(list_t* list, list_element_t (*map)(list_element_t)) {
	list_t* resultado = (list_t*)malloc(sizeof(list_t) + list->length * sizeof(list_element_t));
	resultado->length = list->length;
	for (int i = 0; i < (int)list->length; i++) {
		resultado->elements[i] = map(list->elements[i]);
	}
	return resultado;
}

// folds (reduces) the given list from the left with a function
list_element_t foldl_list(list_t* list, list_element_t initial,
													list_element_t (*foldl)(list_element_t,
																									list_element_t)) {
	for (int i = 0; i < (int)list->length; i++) {
		initial = foldl(list->elements[i], initial);
	}
	return initial;
}

// folds (reduces) the given list from the right with a function
list_element_t foldr_list(list_t* list, list_element_t initial,
													list_element_t (*foldr)(list_element_t,
																									list_element_t)) {
	for (int i = list->length - 1; i >= 0; i--) {
		initial = foldr(list->elements[i], initial);
	}
	return initial;
}

// reverse the elements of the list
list_t* reverse_list(list_t* list) {
	list_t* resultado = new_list(list->length, list->elements);
	for (int i = 0; i < (int)resultado->length / 2; i++) {
		list_element_t temp = resultado->elements[i];
		resultado->elements[i] = resultado->elements[resultado->length - 1 - i];
		resultado->elements[resultado->length - 1 - i] = temp;
	}
	return resultado;
}

// destroy the entire list
// list will be a dangling pointer after calling this method on it
void delete_list(list_t* list) {
	free(list);
}
/*
int main() {
	list_element_t elementos[] = {1, 3, 4};
	auto list = new_list(0, NULL);
	auto list2 = new_list(3, elementos);
	size_t expected_length = 3;
	list_element_t expected_elements[] = {1, 3, 4};

	auto actual = append_list(list, list2);
	for (int i = 0; i < (int)actual->length; i++) {
		printf("%i", actual->elements[i]);
	}
}
*/