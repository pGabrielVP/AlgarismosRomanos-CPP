#include <unordered_map>
#include <string_view>
#include <string>
#include <format>
#include <regex>
#include <cstdint>
#include <iterator>

#ifndef Constants_H
#define Constants_H

class Constants
{
    public:
        constexpr inline static  char VINCULUM = '_';
        const inline static std::regex VALID_ALGARISMS_REGEX{std::format(R"((?=.)^({0}M){{0,3}}(({0}C{0}M)|({0}C{0}D)|({0}D)?({0}C){{0,3}})(({0}X{0}C)|({0}X{0}L)|({0}L)?({0}X){{0,3}})(({0}I{0}X)|({0}I{0}V)|({0}V)?)M{{0,3}}(CM|CD|D?C{{0,3}})(XC|XL|L?X{{0,3}})(IX|IV|V?I{{0,3}})$)", VINCULUM), std::regex_constants::icase};
        const inline static std::string SIMBOLOS[] = { std::format("{0}M", VINCULUM), std::format("{0}C{0}M", VINCULUM), std::format("{0}D", VINCULUM), std::format("{0}C{0}D", VINCULUM), std::format("{0}C", VINCULUM), std::format("{0}X{0}C", VINCULUM), std::format("{0}L", VINCULUM), std::format("{0}X{0}L", VINCULUM), std::format("{0}X", VINCULUM), std::format("{0}I{0}X", VINCULUM), std::format("{0}V", VINCULUM), std::format("{0}I{0}V", VINCULUM), "M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I" };
		const inline static int VALORES[] = { 1000000, 900000, 500000, 400000, 100000, 90000, 50000, 40000, 10000, 9000, 5000, 4000, 1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1 };
        const inline static std::unordered_map<std::string_view, int> ROMAN_DECIMAL_MAP = [] {
			std::unordered_map<std::string_view, int> map;
			map.reserve(std::size(SIMBOLOS));
			for(std::size_t i=0; i < std::size(SIMBOLOS); ++i){
				map.emplace(SIMBOLOS[i], VALORES[i]);
			}
			return map;
		}();
};

#endif