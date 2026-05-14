#if !defined(CIRCULAR_BUFFER_H)
#define CIRCULAR_BUFFER_H

#include <array>
#include <map>
#include <vector>

namespace circular_buffer {

enum capacitaje { FULL, EMPTY, HALF };

template <class T>
struct buffer_info {
  T* ptr;
  bool writen;
  int age;
};

template <class T>
class circular_buffer {
 public:
  /// Constructores
  circular_buffer();                           /// Constructor por defecto
  circular_buffer(std::size_t);                /// Constructor estándar
  circular_buffer(const circular_buffer<T>&);  /// Constructor de copia
  /// Destructores
  ~circular_buffer();
  /// Métodos
  T read();
  void write(const T&);
  void clear();
  void overwrite(const T&);
  capacitaje CheckContent();
  /// Friend
  /// Sobrecargas Operadores
  /// Sobrecargas Conversiones
  /// Getters
  std::size_t size() const;
  T* data() const;
  int write_index() const;
  int read_index() const;
  capacitaje capacidad() const;
  std::vector<buffer_info<T>> contenido() const;
  /// Setters
  void index(int, int);

 protected:
 private:
  /// Atributos
  std::size_t size_;
  T* data_;
  int write_index_;
  int read_index_;
  capacitaje capacidad_;
  std::vector<buffer_info<T>> contenido_;
  /// Miembros
  T* GetOldest() const;
};

/// Constructores

/** Constructor por defecto
 * @brief Construct a new circular buffer<T>::circular buffer object
 * @tparam T
 */
template <class T>
circular_buffer<T>::circular_buffer()
    : size_{1}, write_index_{0}, read_index_{0}, capacidad_{EMPTY} {
  T* arr = new T[1];
  data_ = arr;
  arr = nullptr;
}

/** Constructor estándar
 * @brief Construct a new circular buffer<T>::circular buffer object
 * @tparam T
 * @param size El tamaño
 */
template <class T>
circular_buffer<T>::circular_buffer(std::size_t size)
    : size_{size}, write_index_{0}, read_index_{0}, capacidad_{EMPTY} {
  T* arr = new T[size];
  data_ = arr;
  arr = nullptr;
  // contenido_.reserve(size_);
  for (std::size_t i{0}; i < size_; ++i) {
    buffer_info<T> info = {data_ + i, false, -1};
    contenido_.push_back(info);
  }
}

/** Constructor de copia
 * @brief Construct a new circular buffer object
 * @tparam T
 * @param cosa Del que lo copia
 */
template <class T>
circular_buffer<T>::circular_buffer(const circular_buffer<T>& cosa)
    : size_{cosa.size()},
      data_{cosa.data()},
      write_index_{cosa.write_index()},
      read_index_{cosa.read_index()},
      capacidad_{cosa.capacidad()},
      contenido_{cosa.contenido()} {}

/** Destructor ☠
 * @brief Destroy the circular buffer<T>::circular buffer object
 * @emoji :calavera:
 * @tparam T
 */
template <class T>
circular_buffer<T>::~circular_buffer() {
  delete[] data_;
  data_ = nullptr;
}

/// Métodos

/**
 * @brief Comprueba y actualiza el estado de la capacidad del buffer
 * @tparam T
 * @return capacidad actualizada
 */
template <class T>
capacitaje circular_buffer<T>::CheckContent() {
  int contenido{0};
  for (std::size_t i{0}; i < size_; ++i) {
    if (contenido_[i].writen == true) {
      contenido++;
    }
  }
  if (contenido == 0) {
    capacidad_ = EMPTY;
  } else if (contenido == int(size_)) {
    capacidad_ = FULL;
  } else {
    capacidad_ = HALF;
  }
  return capacidad_;
}

template <class T>
T circular_buffer<T>::read() {
  CheckContent();
  if (capacidad_ == EMPTY) {
    throw std::domain_error("🎀");
  }
  /// circulamos
  if (read_index_ >= int(size_)) {
    read_index_ = ((read_index_ + 1) % (size_ + 1));
  }
  T data = *(data_ + read_index_);
  contenido_[read_index_].writen = false;
  contenido_[read_index_].age = -1;
  ++read_index_;
  return data;
}

template <class T>
void circular_buffer<T>::write(const T& cosita) {
  CheckContent();
  if (capacidad_ == FULL) {
    throw std::domain_error("🎎");
  }
  /// circulamos
  if (write_index_ >= int(size_)) {
    write_index_ = ((write_index_ + 1) % (size_ + 1));
  }
  data_[write_index_] = cosita;
  contenido_[write_index_].writen = true;
  for (auto& i : contenido_) {
    if (i.age >= 0) {
      i.age++;
    }
  }
  contenido_[write_index_].age = 0;
  ++write_index_;
}

template <class T>
void circular_buffer<T>::clear() {
  for (auto& i : contenido_) {
    i.writen = false;
  }
}

template <class T>
void circular_buffer<T>::overwrite(const T& value) {
  CheckContent();
  if (capacidad_ != FULL) {
    write(value);
    return;
  }
  T* punterito = GetOldest();
  *punterito = value;
  for (auto& i : contenido_) {
    if (i.age >= 0) {
      i.age++;
    }
  }
  contenido_[punterito - data_].age = 0;
  read_index_++;
}

/// Miembros privados

template <class T>
T* circular_buffer<T>::GetOldest() const {
  int oldest{-1};
  T* ptr_oldest;
  for (std::size_t i{0}; i < contenido_.size(); ++i) {
    if (contenido_[i].age > oldest) {
      oldest = contenido_[i].age;
      ptr_oldest = contenido_[i].ptr;
    }
  }
  return ptr_oldest;
}

/// Getters

template <class T>
std::size_t circular_buffer<T>::size() const {
  return size_;
}
template <class T>
T* circular_buffer<T>::data() const {
  return data_;
}
template <class T>
int circular_buffer<T>::write_index() const {
  return write_index_;
}
template <class T>
int circular_buffer<T>::read_index() const {
  return read_index_;
}
template <class T>
capacitaje circular_buffer<T>::capacidad() const {
  return capacidad_;
}
template <class T>
std::vector<buffer_info<T>> circular_buffer<T>::contenido() const {
  return contenido_;
}

/// Setters

/**
 * @brief Pone los indexes de escritura y lectura
 * @tparam T
 * @param w_index write
 * @param r_index read
 */
template <class T>
void circular_buffer<T>::index(int w_index, int r_index) {
  write_index_ = w_index;
  read_index_ = r_index;
}

}  // namespace circular_buffer

#endif  // CIRCULAR_BUFFER_H