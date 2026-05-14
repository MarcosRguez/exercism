#include "binary_search.h"

int* binary_search(int value, const int* arr, size_t length) {
  if (length == 0) return NULL;
  if (arr[length / 2] == value) {
    return (int*)(&arr[length / 2]);
  } else if (length == 1) {
    return NULL;
  } else if (arr[length / 2] < value) {
    return binary_search(value, arr + (length / 2), (length + 1) / 2);
  } else if (arr[length / 2] > value) {
    return binary_search(value, arr, length / 2);
  } else {
    return NULL;
  }
  return NULL;
}
/*
int main() {
  int arr[] = {1, 3, 4, 6, 8, 9, 11};
  size_t length = sizeof(arr) / sizeof(arr[0]);
  binary_search(7, arr, length);
}
*/