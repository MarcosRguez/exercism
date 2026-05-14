#include "binary_search.h"

int* binary_search(int value, const int* arr, size_t length) {
  if (arr[length / 2] == value) {
    return arr + (length / 2);
  } else if (arr[length / 2] < value) {
    binary_search(value, arr + length, length / 2);
  } else if (arr[length / 2] > value) {
    binary_search(value, arr, length / 2);
  } else {
    return NULL;
  }
  return NULL;
}