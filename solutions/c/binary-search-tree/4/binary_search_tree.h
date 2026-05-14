#ifndef BINARY_SEARCH_TREE_H
#define BINARY_SEARCH_TREE_H
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct node node_t;

struct node {
  node_t* right;
  node_t* left;
  int data;
};

node_t* build_tree(int* tree_data, size_t tree_data_len);
void free_tree(node_t* tree);
int* sorted_data(node_t* tree);
int* sorted_data_base(node_t* tree, bool index, int*);
int get_tree_size(node_t* tree);
int get_tree_size_base(node_t* tree, bool set_size);

#endif
