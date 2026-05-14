#include "largest_series_product.h"

#include <limits>
#include <stdexcept>

namespace largest_series_product {

int largest_product(const std::string& serie, const int span) {
	if (serie.size() < 1) { throw std::domain_error{"adf"}; }
	if (span < 1) { throw std::domain_error{"adf"}; }
	if (span > static_cast<int>(serie.size())) { throw std::domain_error{"adf"}; }
	int resultado{std::numeric_limits<int>::min()};
	try {
		for (auto i{0}; i <= static_cast<int>(serie.size()) - span; i++) {
			int temp{1};
			for (auto j{i}; j < i + span; j++) {
				temp *= std::stoi(serie.substr(j, 1));
			}
			if (temp > resultado) { resultado = temp; }
		}
	} catch (...) {
		throw std::domain_error{"adf"};
	}
	return resultado;
}

} // namespace largest_series_product