#if !defined(BINARY_SEARCH_TREE_H)
#define BINARY_SEARCH_TREE_H

#include <algorithm>
#include <cassert>
#include <iterator>
#include <memory>
#include <vector>

namespace binary_search_tree {

typedef int size_type;

template <typename T>
bool Desordenado(const std::vector<T*>& lista) {
  for (std::size_t i{0}; i < (lista.size() - 1); ++i) {
    if (*lista[i] > *lista[i + 1]) {
      return true;
    }
  }
  return false;
}

template <typename T>
void Pointer_Array_Sort(std::vector<T*>& lista) {
  while (Desordenado(lista)) {
    for (std::size_t i{0}; i < (lista.size() - 1); ++i) {
      if (*lista[i] > *lista[i + 1]) {
        std::swap(lista[i], lista[i + 1]);
      }
    }
  }
  assert(!Desordenado(lista));
}

template <typename T>
class binary_tree {
 public:
  size_type size_;
  /// Constructores
  binary_tree() {}  /// Constructor por defecto
  binary_tree(const T& data) : data_{data}, left_{nullptr}, right_{nullptr} {
    size_ = 1;
    data_ptr_ = &data_;
    lista_.push_back(data_ptr_);
    if (head_ == nullptr) {
      head_ = this;
    }
  }  /// Constructor
     /// estándar
  // binary_tree();  /// Constructor copia
  /// Destructores
  ~binary_tree() {
    lista_.clear();
    head_ = nullptr;
  }
  /// Métodos
  void insert(const T& elemento) {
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
    size_++;
    // branch->data_ptr_ = &branch->data_;
    // lista_.push_back(branch->data_ptr_);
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
  /// Iterador
  class iterator : public std::iterator<std::forward_iterator_tag, T> {
   public:
    typedef T value_type;
    typedef T& reference;
    typedef T* pointer;
    typedef std::forward_iterator_tag iterator_category;
    typedef int difference_type;
    iterator(pointer ptr) : ptr_{ptr} {}
    iterator& operator++() {
      index_++;
      ptr_ = lista_[index_];
      return *this;
    }
    reference operator*() { return *ptr_; }
    pointer operator->() { return ptr_; }
    bool operator==(const iterator& rhs) { return ptr_ == rhs.ptr_; }
    bool operator!=(const iterator& rhs) { return ptr_ != rhs.ptr_; }
    friend iterator binary_tree::begin();

   private:
    pointer ptr_;
    static std::size_t index_;
  };

  iterator begin() {
    iterator::index_ = 0;
    Pointer_Array_Sort(lista_);
    lista_.push_back(nullptr);
    return (iterator)(lista_.front());
  }

  iterator end() {
    return (iterator)(nullptr);
    /*
binary_tree<T>* branch = head_;
if (branch == this) {
return (iterator)(branch->data_ptr_ + 10244);
} else {
while (true) {
if ((bool)branch->right()) {
branch = branch->right_.get();
} else if ((bool)branch->left()) {
branch = branch->left_.get();
} else {
break;
}
}
return (iterator)branch->data_ptr_;
}
    */
  }

 protected:
  static std::vector<T*> lista_;

 private:
  /// Atributos
  T data_;
  T* data_ptr_;
  std::unique_ptr<binary_search_tree::binary_tree<T>> left_;
  std::unique_ptr<binary_search_tree::binary_tree<T>> right_;
  static binary_tree* head_;
  // size_type size_;
  /// friend class
  friend class iterator;
};

template <typename T>
std::size_t binary_tree<T>::iterator::index_ = 0;

template <typename T>
std::vector<T*> binary_tree<T>::lista_ = {};

template <typename T>
binary_tree<T>* binary_tree<T>::head_ = nullptr;

}  // namespace binary_search_tree

#endif  // BINARY_SEARCH_TREE_H