#include "configuracao/Configuracao.hpp"
#include "conversores/include/ParaRomano.hpp"
#include "conversores/include/DeRomano.hpp"
#include "configuracao/Configuracao.hpp"
#include "validador/include/Validador.hpp"
#include "strings/Strings.hpp"

#include <string_view>
#include <algorithm>
#include <iostream>
#include <cstdint>
#include <cctype>
#include <string>

int main(int argc, char* argv[]) {

	Configuracao configuracao{};

	if (argc != 2) {
		std::cout << Strings::helpMessageUsageExample(argv[0]) << std::endl;
		char vinculum = configuracao.getVinculum();
        std::cout << Strings::helpMessageUsageInfo(std::string_view(&vinculum, 1)) << std::endl;
		return 1;
	}

	Validador validador(configuracao.getRegexNumeraisValidos(), configuracao.getValorMinimo(), configuracao.getValorMaximo());

	std::string romano = argv[1];
	if (validador.isValidRoman(romano)) {
		DeRomano deRomano(configuracao.getVinculum(), configuracao.getRomanoValores());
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
		ParaRomano paraRomano(configuracao.getRomanoValores());
		std::cout << paraRomano.deDecimal(decimal) << std::endl;
	} else {
		std::cerr << Strings::errorMessageOutOfRangeII() << std::endl;
		return 1;
	}
	return 0;
}
