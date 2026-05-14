#if !defined(BINARY_SEARCH_TREE_H)
#define BINARY_SEARCH_TREE_H

#include <memory>
#include <vector>

namespace binary_search_tree {

template <typename T>
class binary_tree {
 public:
  /// Constructores
  binary_tree() {}  /// Constructor por defecto
  binary_tree(T data) : data_{data} {
    left_ = nullptr;
    right_ = nullptr;
  }  /// Constructor estándar
  // binary_tree();  /// Constructor copia
  /// Destructores
  ~binary_tree() {}
  /// Métodos
  void insert(int) {}
  /// Friend
  /// Sobrecargas Operadores
  /// Sobrecargas Conversiones
  /// Getters
  const T data() const { return data_; }
  const std::unique_ptr<binary_search_tree::binary_tree<T>>& left() const {
    return *left_;
  }
  const std::unique_ptr<binary_search_tree::binary_tree<T>>& right() const {
    return *right_;
  }
  /// Setters
 protected:
 private:
  /// Atributos
  T data_;
  std::unique_ptr<binary_search_tree::binary_tree<T>>* left_;
  std::unique_ptr<binary_search_tree::binary_tree<T>>* right_;
};

template <typename T>
std::unique_ptr<binary_search_tree::binary_tree<T>> make_tree(
    const std::vector<T>&) {
  std::unique_ptr<binary_search_tree::binary_tree<T>> a;
  return a;
}

template <typename T>
bool operator==(const T& cosa1, const T& cosa2) {
  return true;
}

}  // namespace binary_search_tree

#endif  // BINARY_SEARCH_TREE_H