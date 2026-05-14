#if !defined(BINARY_SEARCH_TREE_H)
#define BINARY_SEARCH_TREE_H

#include <cassert>
#include <iterator>
#include <memory>
#include <vector>

namespace binary_search_tree {

typedef int size_type;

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
  }  /// Constructor
     /// estándar
  // binary_tree();  /// Constructor copia
  /// Destructores
  ~binary_tree() { lista_.clear(); }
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
  class iterator {
   public:
    typedef T value_type;
    typedef T& reference;
    typedef T* pointer;
    typedef std::random_access_iterator_tag iterator_category;
    typedef int difference_type;
    iterator(pointer ptr) : ptr_{ptr} {}
    iterator& operator++() {
      index++;
      ptr_ = lista_[index];
      return *this;
    }
    reference operator*() { return *ptr_; }
    pointer operator->() { return ptr_; }
    bool operator==(const iterator& rhs) { return ptr_ == rhs.ptr_; }
    bool operator!=(const iterator& rhs) { return ptr_ != rhs.ptr_; }

   private:
    pointer ptr_;
    static std::size_t index;
  };

  iterator begin() { return iterator(data_ptr_); }

  iterator end() { return iterator(data_ptr_ + size_); }

 protected:
  static std::vector<T*> lista_;

 private:
  /// Atributos
  T data_;
  T* data_ptr_;
  std::unique_ptr<binary_search_tree::binary_tree<T>> left_;
  std::unique_ptr<binary_search_tree::binary_tree<T>> right_;
  // size_type size_;
  /// friend class
  friend class iterator;
};

template <typename T>
std::size_t binary_tree<T>::iterator::index = 0;

template <typename T>
std::vector<T*> binary_tree<T>::lista_ = {};

}  // namespace binary_search_tree

#endif  // BINARY_SEARCH_TREE_H