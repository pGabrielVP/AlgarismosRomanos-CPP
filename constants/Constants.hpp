#include <unordered_map>
#include <string_view>
#include <string>
#include <format>
#include <regex>

#ifndef Constants_H
#define Constants_H

class Constants
{
    public:
        constexpr inline static  char VINCULUM = '_';
        const inline static std::regex VALID_ALGARISMS_REGEX{std::format(R"(({0}M){{0,3}}(({0}C{0}M)|({0}C{0}D)|({0}D)?({0}C){{0,3}})(({0}X{0}C)|({0}X{0}L)|({0}L)?({0}X){{0,3}})(({0}I{0}X)|({0}I{0}V)|({0}V)?)M{{0,3}}(CM|CD|D?C{{0,3}})(XC|XL|L?X{{0,3}})(IX|IV|V?I{{0,3}}))", VINCULUM), std::regex_constants::icase};
        const inline static std::string SIMBOLOS[] = { std::format("{0}M", VINCULUM), std::format("{0}C{0}M", VINCULUM), std::format("{0}D", VINCULUM), std::format("{0}C{0}D", VINCULUM), std::format("{0}C", VINCULUM), std::format("{0}X{0}C", VINCULUM), std::format("{0}L", VINCULUM), std::format("{0}X{0}L", VINCULUM), std::format("{0}X", VINCULUM), std::format("{0}I{0}X", VINCULUM), std::format("{0}V", VINCULUM), std::format("{0}I{0}V", VINCULUM), "M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I" };
		const inline static int VALORES[] = { 1000000, 900000, 500000, 400000, 100000, 90000, 50000, 40000, 10000, 9000, 5000, 4000, 1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1 };
        const inline static std::unordered_map<std::string_view, int> ROMAN_DECIMAL_MAP = { 
                                                                                            {SIMBOLOS[25], VALORES[25]},
																							{SIMBOLOS[24], VALORES[24]},
																							{SIMBOLOS[23], VALORES[23]},
																							{SIMBOLOS[22], VALORES[22]},
																							{SIMBOLOS[21], VALORES[21]},
																							{SIMBOLOS[20], VALORES[20]},
																							{SIMBOLOS[19], VALORES[19]},
																							{SIMBOLOS[18], VALORES[18]},
																							{SIMBOLOS[17], VALORES[17]},
																							{SIMBOLOS[16], VALORES[16]},
																							{SIMBOLOS[15], VALORES[15]},
																							{SIMBOLOS[14], VALORES[14]},
																							{SIMBOLOS[13], VALORES[13]},
																							{SIMBOLOS[12], VALORES[12]},
																							{SIMBOLOS[11], VALORES[11]},
																							{SIMBOLOS[10], VALORES[10]},
																							{SIMBOLOS[9], VALORES[9]},
																							{SIMBOLOS[8], VALORES[8]},
																							{SIMBOLOS[7], VALORES[7]},
																							{SIMBOLOS[6], VALORES[6]},
																							{SIMBOLOS[5], VALORES[5]},
																							{SIMBOLOS[4], VALORES[4]},
																							{SIMBOLOS[3], VALORES[3]},
																							{SIMBOLOS[2], VALORES[2]},
																							{SIMBOLOS[1], VALORES[1]},
																							{SIMBOLOS[0], VALORES[0]} };
};

#endif