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
  if (tree->left == NULL && tree->right == NULL) {
    free(tree);
    return;
  } else {
    if (tree->left != NULL) {
      free_tree(tree->left);
      tree->left = NULL;
    }
    if (tree->right != NULL) {
      free_tree(tree->right);
      tree->right = NULL;
    }
    free(tree);
  }
}

int* init_mall() {
  static int* copy;
  static bool mall = true;
  if (mall) {
    int* sorted = (int*)malloc(sizeof(int) * 100);
    copy = sorted;
    mall = false;
  }
  return copy;
}

int* sorted_data(node_t* tree, int index = 0) {
  /// Init
  int* sorted = init_mall();
  /// Algoritmo
  if (tree->left == NULL && tree->right == NULL) {
    sorted[index++] = tree->data;
    return sorted;
  } else {
    if (tree->left != NULL) {
      sorted_data(tree->left);
    }
    sorted[index++] = tree->data;
    if (tree->right != NULL) {
      sorted_data(tree->right);
    }
  }
  return sorted;
}

/*
int main() {
  int tree_data[] = {4, 2, 7, 8, 9, 3};
  node_t* tree = build_tree(tree_data, ARRAY_SIZE(tree_data));
  int* actual = sorted_data(tree);
  free_tree(tree);
}
*/