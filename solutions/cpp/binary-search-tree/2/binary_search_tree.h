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
  binary_tree<T>& insert(const T& elemento) {
    binary_tree<T>* branch = new binary_tree<T>(elemento);
    return *branch;
  }
  /// Friend
  /// Sobrecargas Operadores
  /// Sobrecargas Conversiones
  /// Getters
  const T data() const { return data_; }
  std::unique_ptr<binary_search_tree::binary_tree<T>> left() const {
    auto ptr = std::unique_ptr<binary_search_tree::binary_tree<T>>{left_};
    return ptr;
  }
  std::unique_ptr<binary_search_tree::binary_tree<T>> right() const {
    auto ptr = std::unique_ptr<binary_search_tree::binary_tree<T>>{right_};
    return ptr;
  }
  /// Setters
 protected:
 private:
  /// Atributos
  T data_;
  binary_tree<T>* left_;
  binary_tree<T>* right_;
};

template <typename T>
std::unique_ptr<binary_search_tree::binary_tree<T>> make_tree(
    const std::vector<T>& elementos) {
  binary_tree<T>* tree = new binary_tree<T>(elementos[0]);
  for (std::size_t i{1}; i < elementos.size(); ++i) {
  }
}

template <typename T>
bool operator==(const T& cosa1, const T& cosa2) {
  return true;
}

}  // namespace binary_search_tree

#endif  // BINARY_SEARCH_TREE_H