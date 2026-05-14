#if !defined(NUCLEOTIDE_COUNT_H)
#define NUCLEOTIDE_COUNT_H

#include <map>
#include <string>

namespace nucleotide_count {

class counter {
 public:
  /// Constructores
  counter();                    /// Cosntructor por defecto
  counter(const std::string&);  /// Constructor estándar
  /// Destructores
  ~counter() {}
  /// Métodos
  std::map<char, int> nucleotide_counts() const;
  int count(char) const;
  /// Friend
  /// Getters
  /// Setters
 protected:
 private:
  /// Atributos
  std::map<char, int> cadena_;
};

}  // namespace nucleotide_count

#endif  // NUCLEOTIDE_COUNT_H