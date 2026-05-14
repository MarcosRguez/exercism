#include "binary_search_tree.h"

#include <cassert>
#include <vector>

namespace binary_search_tree {}  // namespace binary_search_tree

/*
template <typename T>
using tree_ptr = typename std::unique_ptr<binary_search_tree::binary_tree<T>>;

template <typename T>
static void test_leaf(const tree_ptr<T> &tree, const T &data, bool has_left,
                      bool has_right) {
  assert(data == tree->data());
  assert((bool)tree->left() == has_left);
  assert((bool)tree->right() == has_right);
}

template <typename T>
static tree_ptr<T> make_tree(const std::vector<T> &data) {
  if (data.empty()) return tree_ptr<T>(nullptr);

  auto data_iter = data.begin();
  auto tree = tree_ptr<T>(new binary_search_tree::binary_tree<T>(*data_iter));
  ++data_iter;

  for (; data_iter != data.end(); ++data_iter) {
    tree->insert(*data_iter);
  }

  return tree;
}

int main() {
  auto tested = make_tree<uint32_t>({4, 4});

  test_leaf<uint32_t>(tested, 4, true, false);
  test_leaf<uint32_t>(tested->left(), 4, false, false);
}
*/