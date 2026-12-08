#ifndef ParaRomano_H
#define ParaRomano_H

#include <cstdint>
#include <vector>
#include <utility>
#include <string>

class ParaRomano {
	private:
		std::vector<std::pair<std::string, std::uint32_t>> romanoValores;
	public:
		ParaRomano(const std::vector<std::pair<std::string, std::uint32_t>>& romanoValores);
		std::string deDecimal(std::uint32_t numToConvert);
};

#endif
