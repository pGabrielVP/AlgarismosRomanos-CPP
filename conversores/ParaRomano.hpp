#ifndef ParaRomano_H
#define ParaRomano_H

#include <cstdint>
#include <vector>
#include <string>

class ParaRomano {
	private:
		std::vector<std::string> simbolos;
		std::vector<std::uint32_t> valores;
	public:
		ParaRomano(std::vector<std::string> simbolos, std::vector<std::uint32_t> valores);
		std::string deDecimal(std::uint32_t numToConvert);
};

#endif
