#ifndef Constants_H
#define Constants_H

#include <unordered_map>
#include <string_view>
#include <iterator>
#include <format>
#include <cstdint>
#include <vector>
#include <string>
#include <regex>

namespace Constants
{
	constexpr inline char VINCULUM = '_';
	const inline std::regex VALID_ALGARISMS_REGEX{std::format(R"((?=.)^({0}M){{0,3}}(({0}C{0}M)|({0}C{0}D)|({0}D)?({0}C){{0,3}})(({0}X{0}C)|({0}X{0}L)|({0}L)?({0}X){{0,3}})(({0}I{0}X)|({0}I{0}V)|({0}V)?)M{{0,3}}(CM|CD|D?C{{0,3}})(XC|XL|L?X{{0,3}})(IX|IV|V?I{{0,3}})$)", VINCULUM), std::regex_constants::icase};
	const inline std::vector<std::string> SIMBOLOS = { std::format("{0}M", VINCULUM), std::format("{0}C{0}M", VINCULUM), std::format("{0}D", VINCULUM), std::format("{0}C{0}D", VINCULUM), std::format("{0}C", VINCULUM), std::format("{0}X{0}C", VINCULUM), std::format("{0}L", VINCULUM), std::format("{0}X{0}L", VINCULUM), std::format("{0}X", VINCULUM), std::format("{0}I{0}X", VINCULUM), std::format("{0}V", VINCULUM), std::format("{0}I{0}V", VINCULUM), "M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I" };
	const inline std::vector<std::uint32_t> VALORES = { 1000000, 900000, 500000, 400000, 100000, 90000, 50000, 40000, 10000, 9000, 5000, 4000, 1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1 };
	const inline std::unordered_map<std::string_view, std::uint32_t> ROMAN_DECIMAL_MAP = [] {
		std::unordered_map<std::string_view, std::uint32_t> map;
		map.reserve(std::size(SIMBOLOS));
		for(std::size_t i=0; i < std::size(SIMBOLOS); ++i){
			map.emplace(SIMBOLOS[i], VALORES[i]);
		}
		return map;
	}();
	const inline std::uint32_t MIN_VALUE = 1;
	const inline std::uint32_t MAX_VALUE = 3999999;
};

#endif
