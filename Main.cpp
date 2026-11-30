#include "conversores/ParaRomano.hpp"
#include "conversores/DeRomano.hpp"
#include "constants/Constants.hpp"
#include "validador/Validador.hpp"
#include "strings/Strings.hpp"

#include <string_view>
#include <algorithm>
#include <iostream>
#include <cstdint>
#include <cctype>
#include <string>
#include <regex>

int main(int argc, char* argv[]) {

	if (argc != 2) {
		std::cout << Strings::helpMessageUsageExample(argv[0]) << std::endl;
        std::cout << Strings::helpMessageUsageInfo(std::string_view(&Constants::VINCULUM, 1)) << std::endl;
		return 1;
	}

	Validador validador(Constants::VALID_ALGARISMS_REGEX, Constants::MIN_VALUE, Constants::MAX_VALUE);

	std::string romano = argv[1];
	if (validador.isValidRoman(romano)) {
		DeRomano deRomano(Constants::VINCULUM, Constants::ROMAN_DECIMAL_MAP);
		std::transform(romano.begin(), romano.end(), romano.begin(), ::toupper);
		std::cout << deRomano.paraDecimal(romano) << std::endl;
		return 0;
	}

	int32_t decimal;
	try {
		decimal = std::stoi(romano, nullptr, 0);
	}
	catch (const std::invalid_argument& e) {
		std::cerr << Strings::errorMessageInvalidArgument() << std::endl;
		return 1;
	}
	catch (const std::out_of_range& e) {
		std::cerr << Strings::errorMessageOutOfRange() << std::endl;
		return 1;
	}

	if (validador.isValidDecimal(decimal)) {
		ParaRomano paraRomano(Constants::SIMBOLOS, Constants::VALORES);
		std::cout << paraRomano.deDecimal(decimal) << std::endl;
	} else {
		std::cerr << Strings::errorMessageOutOfRangeII() << std::endl;
		return 1;
	}
	return 0;
}
