#include "conversores/ParaRomano.hpp"
#include "conversores/DeRomano.hpp"
#include "constants/Constants.hpp"
#include "strings/Strings.hpp"

#include <regex>
#include <cctype>
#include <string>
#include <cstdint>
#include <iostream>
#include <algorithm>

int main(int argc, char* argv[]) {

	if (argc < 2) {
		std::cout << Strings::helpMessageUsageExample(argv[0]) << std::endl;
        std::cout << Strings::helpMessageUsageInfo(std::string_view(&Constants::VINCULUM, 1)) << std::endl;
		return 1;
	}

	if (std::regex_match(argv[1], Constants::VALID_ALGARISMS_REGEX)) {
		std::string romano = argv[1];
		std::transform(romano.begin(), romano.end(), romano.begin(), ::toupper);
		std::cout << DeRomano::paraLong(romano) << std::endl;
		return 0;
	}

	int32_t decimal;
	try {
		decimal = std::stoi(argv[1], nullptr, 0);
	}
	catch (const std::invalid_argument& e) {
		std::cerr << Strings::errorMessageInvalidArgument() << std::endl;
		return 1;
	}
	catch (const std::out_of_range& e) {
		std::cerr << Strings::errorMessageOutOfRange() << std::endl;
		return 1;
	}

	if (0 < decimal && decimal <= 3999999) {
		std::cout << ParaRomano::DeLong(decimal) << std::endl;
	} else {
		std::cout << Strings::errorMessageOutOfRangeII() << std::endl;
	}
	return 0;
}
