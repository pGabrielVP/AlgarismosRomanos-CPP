#ifndef DeRomano_H
#define DeRomano_H

#include <unordered_map>
#include <string_view>
#include <cstdint>
#include <vector>
#include <utility>
#include <string>

class DeRomano {
	private:
		char vinculum;
		std::unordered_map<std::string, std::uint32_t> romanoValoresMap;
	public:
		DeRomano(char vinculum, const std::vector<std::pair<std::string, std::uint32_t>>& romanoValores);
		std::uint32_t paraDecimal(std::string_view algarismos);
};

#endif
