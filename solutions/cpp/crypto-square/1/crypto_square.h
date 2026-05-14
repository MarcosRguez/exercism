#if !defined(CRYPTO_SQUARE_H)
#define CRYPTO_SQUARE_H

#include <string>
#include <vector>

namespace crypto_square {

class cipher {
 public:
  /// Constructores
  cipher();                    /// Constructor por defecto
  cipher(const std::string&);  /// Constructor estándar
  /// Destructores
  ~cipher() {}
  /// Métodos
  std::string normalize_plain_text() const;
  std::string normalized_cipher_text() const;
  std::string cipher_text() const;
  std::vector<std::string> plain_text_segments() const;
  /// Friend
  /// Sobrecargas Operadores
  /// Sobrecargas Conversiones
  /// Getters
  /// Setters
 protected:
 private:
  /// Atributos
  std::string texto_;
};

}  // namespace crypto_square

#endif  // CRYPTO_SQUARE_H