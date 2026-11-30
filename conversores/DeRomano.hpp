#ifndef DeRomano_H
#define DeRomano_H

#include <unordered_map>
#include <string_view>
#include <cstdint>

class DeRomano {
	private:
		char vinculum;
		std::unordered_map<std::string_view, std::uint32_t> romanToDecimalMap;
	public:
		DeRomano(char vinculum, std::unordered_map<std::string_view, std::uint32_t> romanToDecimalMap);
		std::uint32_t paraDecimal(std::string_view algarismos);
};

#endif
