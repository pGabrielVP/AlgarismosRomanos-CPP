#ifndef Constants_H
#define Constants_H

#include <format>
#include <cstdint>
#include <vector>
#include <utility>
#include <string>
#include <regex>

namespace Constants
{
	const inline std::uint32_t MAX_VALUE = 3999999;
	const inline std::uint32_t MIN_VALUE = 1;
	constexpr inline char VINCULUM = '_';
	const inline std::regex VALID_ALGARISMS_REGEX{
		std::format(
			R"((?=.)^({0}M){{0,3}}(({0}C{0}M)|({0}C{0}D)|({0}D)?({0}C){{0,3}})(({0}X{0}C)|({0}X{0}L)|({0}L)?({0}X){{0,3}})(({0}I{0}X)|({0}I{0}V)|({0}V)?)M{{0,3}}(CM|CD|D?C{{0,3}})(XC|XL|L?X{{0,3}})(IX|IV|V?I{{0,3}})$)",
			VINCULUM),
			std::regex_constants::icase};
	const inline std::vector<std::pair<std::string, std::uint32_t>> ROMANO_VALORES = {
		{std::format("{0}M", VINCULUM), 1000000}, {std::format("{0}C{0}M", VINCULUM), 900000},
		{std::format("{0}D", VINCULUM), 500000}, {std::format("{0}C{0}D", VINCULUM), 400000},
		{std::format("{0}C", VINCULUM), 100000}, {std::format("{0}X{0}C", VINCULUM), 90000},
		{std::format("{0}L", VINCULUM), 50000}, {std::format("{0}X{0}L", VINCULUM), 40000},
		{std::format("{0}X", VINCULUM), 10000}, {std::format("{0}I{0}X", VINCULUM), 9000},
		{std::format("{0}V", VINCULUM), 5000}, {std::format("{0}I{0}V", VINCULUM), 4000},
		{"M", 1000}, {"CM", 900}, {"D", 500}, {"CD", 400}, {"C", 100}, {"XC", 90}, {"L", 50},
		{"XL", 40}, {"X", 10}, {"IX", 9}, {"V", 5}, {"IV", 4}, {"I", 1}};
};

#endif
