#include "list_ops.h"

// constructs a new list
list_t* new_list(size_t length, list_element_t elements[]) {
	list_t* lista = (list_t*)malloc(sizeof(list_t));
	lista->length = length;
	for (int i = 0; i < (int)length; i++) {
		lista->elements[i] = elements[i];
	}
	return lista;
}

// append entries to a list and return the new list
list_t* append_list(list_t* list1, list_t* list2) {
	size_t size = list1->length + list2->length;
	list_element_t* lista = (list_element_t*)malloc(size * sizeof(list_element_t));
	int index = 0;
	for (int i = 0; i < (int)list1->length; i++, index++) {
		lista[index] = list1->elements[i];
	}
	for (int i = 0; i < (int)list1->length; i++, index++) {
		lista[index] = list2->elements[i];
	}
	return new_list(size, lista);
}

// filter list returning only values that satisfy the filter function
list_t* filter_list(list_t* list, bool (*filter)(list_element_t)) {
	int largura = 0;
	for (int i = 0; i < (int)list->length; i++) {
		if (filter(list->elements[i])) {
			largura++;
		}
	}
	list_element_t* lista = (list_element_t*)malloc(largura * sizeof(list_element_t));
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
	list_t* resultado = new_list(list->length, NULL);
	for (int i = 0; i < (int)list->length; i++) {
		resultado->elements[i] = map(list->elements[i]);
	}
	return resultado;
}

// folds (reduces) the given list from the left with a function
list_element_t foldl_list(list_t* list, list_element_t initial,
													list_element_t (*foldl)(list_element_t,
																									list_element_t)) {
	list_element_t resultado = initial;
	for (int i = 0; i < (int)list->length; i++) {
		foldl(list->elements[i], resultado);
	}
	return resultado;
}

// folds (reduces) the given list from the right with a function
list_element_t foldr_list(list_t* list, list_element_t initial,
													list_element_t (*foldr)(list_element_t,
																									list_element_t)) {
	list_element_t resultado = initial;
	for (int i = list->length - 1; i >= 0; i++) {
		foldr(list->elements[i], resultado);
	}
	return resultado;
}

// reverse the elements of the list
list_t* reverse_list(list_t* list) {
	for (int i = 0; i < (int)list->length / 2; i++) {
		list_element_t temp = list->elements[i];
		list->elements[i] = list->elements[list->length - 1 - i];
		list->elements[list->length - 1 - i] = temp;
	}
	return list;
}

// destroy the entire list
// list will be a dangling pointer after calling this method on it
void delete_list(list_t* list) {
	for (int i = 0; i < (int)list->length; i++) {
		free(list->elements + i);
	}
	free(list);
}