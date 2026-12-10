#include "Configuracao.hpp"

std::string Configuracao::escapeUnsafeCharacter(char c){std::string ch{c};if(unsafeCharacters.contains(c)) return "\\" + ch; return ch;};
const std::vector<std::pair<std::string, std::uint32_t>>& Configuracao::getRomanoValores(){return romanoValores;};
const std::regex& Configuracao::getRegexNumeraisValidos(){return regexNumeraisValidos;};
std::uint32_t Configuracao::getValorMaximo(){return valorMaximo;};
std::uint32_t Configuracao::getValorMinimo(){return valorMinimo;};
char Configuracao::getVinculum(){return vinculum;};

Configuracao::Configuracao(const Opcao& opcao){
	unsafeCharacters = {'^', '$', '\\', '.', '*', '+', '?', '(', ')', '[', ']', '{', '}', '|'};
    vinculum = opcao.vinculum.value_or('_');
    valorMaximo = 3999999;
    valorMinimo = 1;
    regexNumeraisValidos = std::regex(
		std::format(
			R"((?=.)^({0}M){{0,3}}(({0}C{0}M)|({0}C{0}D)|({0}D)?({0}C){{0,3}})(({0}X{0}C)|({0}X{0}L)|({0}L)?({0}X){{0,3}})(({0}I{0}X)|({0}I{0}V)|({0}V)?)M{{0,3}}(CM|CD|D?C{{0,3}})(XC|XL|L?X{{0,3}})(IX|IV|V?I{{0,3}})$)",
			escapeUnsafeCharacter(vinculum)),
			std::regex_constants::icase);
    romanoValores = {
		{std::format("{0}M", vinculum), 1000000}, {std::format("{0}C{0}M", vinculum), 900000},
		{std::format("{0}D", vinculum), 500000}, {std::format("{0}C{0}D", vinculum), 400000},
		{std::format("{0}C", vinculum), 100000}, {std::format("{0}X{0}C", vinculum), 90000},
		{std::format("{0}L", vinculum), 50000}, {std::format("{0}X{0}L", vinculum), 40000},
		{std::format("{0}X", vinculum), 10000}, {std::format("{0}I{0}X", vinculum), 9000},
		{std::format("{0}V", vinculum), 5000}, {std::format("{0}I{0}V", vinculum), 4000},
		{"M", 1000}, {"CM", 900}, {"D", 500}, {"CD", 400}, {"C", 100}, {"XC", 90}, {"L", 50},
		{"XL", 40}, {"X", 10}, {"IX", 9}, {"V", 5}, {"IV", 4}, {"I", 1}};
};
