#if !defined(SERIES_H)
#define SERIES_H

#include <string>
#include <vector>

namespace series {
std::vector<int> digits(const std::string& numero);
std::vector<std::vector<int>> slice(const std::string& numero, int cachos);
}  // namespace series

#endif  // SERIES_H