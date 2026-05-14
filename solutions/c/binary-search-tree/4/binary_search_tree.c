#include "binary_search_tree.h"
#define ARRAY_SIZE(arr) (sizeof(arr) / sizeof(arr[0]))

node_t* build_tree(int* tree_data, size_t tree_data_len) {
  if (tree_data_len == 0) return NULL;
  node_t* start = (node_t*)malloc(sizeof(node_t));
  start->data = *tree_data;
  start->left = NULL;
  start->right = NULL;
  node_t* current = start;
  for (int i = 1; i < (int)tree_data_len; i++) {
    current = start;
    node_t* nuevo = (node_t*)malloc(sizeof(node_t));
    nuevo->data = tree_data[i];
    nuevo->left = NULL;
    nuevo->right = NULL;
    while (current != NULL) {
      if (tree_data[i] <= current->data && current->left == NULL) {
        current->left = nuevo;
        current = NULL;
      } else if (tree_data[i] > current->data && current->right == NULL) {
        current->right = nuevo;
        current = NULL;
      } else {
        if (tree_data[i] <= current->data) {
          current = current->left;
        } else {
          current = current->right;
        }
      }
    }
  }
  return start;
}

void free_tree(node_t* tree) {
  if (tree == NULL) return;
  free_tree(tree->left);
  free_tree(tree->right);
  free(tree);
}

int get_tree_size(node_t* tree) { return get_tree_size_base(tree, true); }

int get_tree_size_base(node_t* tree, bool set_size) {
  if (tree == NULL) return 0;
  static int size;
  if (set_size) size = 0;
  get_tree_size_base(tree->left, false);
  get_tree_size_base(tree->right, false);
  return ++size;
}

int* sorted_data(node_t* tree) {
  bool set_index = true;
  int* sorted = (int*)malloc(sizeof(int) * get_tree_size(tree));
  return sorted_data_base(tree, set_index, sorted);
}

int* sorted_data_base(node_t* tree, bool set_index, int sorted[]) {
  static int index;
  if (set_index) index = 0;
  /// Algoritmo
  if (tree->left == NULL && tree->right == NULL) {
    sorted[index++] = tree->data;
    return sorted;
  } else {
    if (tree->left != NULL) {
      sorted_data_base(tree->left, false, sorted);
    }
    sorted[index++] = tree->data;
    if (tree->right != NULL) {
      sorted_data_base(tree->right, false, sorted);
    }
  }
  return sorted;
}

/*
int main() {
  int tree_data[6] = {4, 2, 7, 8, 9, 3};
  node_t* tree = build_tree(tree_data, ARRAY_SIZE(tree_data));
  int* actual = sorted_data(tree);
  for (int i = 0; i < 6; i++) {
    printf("%d \n", actual[i]);
  }
  free(actual);
  free_tree(tree);
  int tree_data1[6] = {44, 22, 77, 88, 99, 33};
  node_t* tree1 = build_tree(tree_data1, ARRAY_SIZE(tree_data1));
  int* actual1 = sorted_data(tree1);
  for (int i = 0; i < 6; i++) {
    printf("%d \n", actual1[i]);
  }
  free(actual1);
  free_tree(tree1);
}
*/
