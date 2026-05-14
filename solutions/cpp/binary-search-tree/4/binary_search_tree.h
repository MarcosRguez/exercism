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
  binary_tree(const T& data)
      : data_{data}, left_{nullptr}, right_{nullptr} {}  /// Constructor
                                                         /// estándar
  // binary_tree();  /// Constructor copia
  /// Destructores
  ~binary_tree() {}
  /// Métodos
  void insert(const T& elemento) {
    // binary_tree<T>* branch = new binary_tree<T>(elemento);
    // bool side;  // false = left, true = right
    binary_tree<T>* branch = this;
    while (true) {
      if (elemento <= branch->data_) {
        if ((bool)branch->left()) {
          branch = branch->left_.get();
        } else {
          branch->left_.reset(new binary_tree<T>(elemento));
          return;
        }
      } else {
        if ((bool)branch->right()) {
          branch = branch->right_.get();
        } else {
          branch->right_.reset(new binary_tree<T>(elemento));
          return;
        }
      }
    }
  }
  /// Friend
  /// Sobrecargas Operadores
  /// Sobrecargas Conversiones
  /// Getters
  const T& data() const { return data_; }
  const std::unique_ptr<binary_search_tree::binary_tree<T>>& left() const {
    return left_;
  }
  const std::unique_ptr<binary_search_tree::binary_tree<T>>& right() const {
    return right_;
  }
  /// Setters
 protected:
 private:
  /// Atributos
  T data_;
  std::unique_ptr<binary_search_tree::binary_tree<T>> left_;
  std::unique_ptr<binary_search_tree::binary_tree<T>> right_;
};

}  // namespace binary_search_tree

#endif  // BINARY_SEARCH_TREE_H