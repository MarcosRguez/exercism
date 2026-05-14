#include "linked_list.h"

#include <stdlib.h>

struct list_node {
  struct list_node *prev, *next;
  ll_data_t data;
};

struct list {
  struct list_node *first, *last;
};

// constructs a new (empty) list
struct list *list_create() {
  struct list *ptr = (struct list *)malloc(sizeof(struct list));
  ptr->first = NULL;
  ptr->last = NULL;
  return ptr;
}

// counts the items on a list
size_t list_count(const struct list *list) {
  if (list->first == NULL) {
    return 0;
  } else if (list->first == list->last) {
    return 1;
  }
  struct list_node *ptr = list->first;
  size_t conteo = 1;
  do {
    ptr = ptr->next;
    conteo++;
  } while (ptr->next != NULL);
  return conteo;
}

// inserts item at back of a list
void list_push(struct list *list, ll_data_t item_data) {
  struct list_node *nuevo_nodo =
      (struct list_node *)malloc(sizeof(struct list_node));
  nuevo_nodo->prev = list->last;
  nuevo_nodo->next = NULL;
  nuevo_nodo->data = item_data;
  if (list->first == NULL) {
    list->first = nuevo_nodo;
    list->last = nuevo_nodo;
  } else {
    list->last->next = nuevo_nodo;
    list->last = nuevo_nodo;
  }
}

// removes item from back of a list
ll_data_t list_pop(struct list *list) {
  if (list->first == NULL) {
    return 0;
  }
  ll_data_t data = list->last->data;
  if (list->first == list->last) {
    free(list->last);
    list->first = NULL;
    list->last = NULL;
  } else {
    list->last->prev->next = NULL;
    struct list_node *tmp = list->last;
    list->last = list->last->prev;
    free(tmp);
  }
  return data;
}

// inserts item at front of a list
void list_unshift(struct list *list, ll_data_t item_data) {
  struct list_node *nuevo_nodo =
      (struct list_node *)malloc(sizeof(struct list_node));
  nuevo_nodo->prev = NULL;
  nuevo_nodo->next = list->first;
  nuevo_nodo->data = item_data;
  if (list->first == NULL) {
    list->first = nuevo_nodo;
    list->last = nuevo_nodo;
  } else {
    list->first->prev = nuevo_nodo;
    list->first = nuevo_nodo;
  }
}

// removes item from front of a list
ll_data_t list_shift(struct list *list) {
  if (list->first == NULL) {
    return 0;
  }
  ll_data_t data = list->first->data;
  if (list->first == list->last) {
    free(list->first);
    list->first = NULL;
    list->last = NULL;
  } else {
    list->first->next->prev = NULL;
    struct list_node *tmp = list->first;
    list->first = list->first->next;
    free(tmp);
  }
  return data;
}

// deletes a node that holds the matching data
void list_delete(struct list *list, ll_data_t data) {
  struct list_node *ptr = list->first;
  while (ptr != NULL) {
    if (ptr->data == data) {
      break;
    } else {
      ptr = ptr->next;
    }
  }
  if (ptr != NULL) {
    if (list->first == list->last) {
      list->first = NULL;
      list->last = NULL;
      free(ptr);
    } else if (ptr->next == NULL) {
      list_pop(list);
    } else if (ptr->prev == NULL) {
      list_shift(list);
    } else {
      ptr->next->prev = ptr->prev;
      ptr->prev->next = ptr->next;
      free(ptr);
    }
  }
}

// destroys an entire list
// list will be a dangling pointer after calling this method on it
void list_destroy(struct list *list) {
  struct list_node *ptr = list->first;
  while (ptr != NULL) {
    struct list_node *temp = ptr;
    ptr = ptr->next;
    free(temp);
  }
  list->first = NULL;
  list->last = NULL;
  free(list);
  list = NULL;
}

// debug
/*
int main() {
  struct list *lista = NULL;
  lista = list_create();
  list_push(lista, 7);
  list_delete(lista, 7);
}
*/