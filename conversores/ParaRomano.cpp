#include "ParaRomano.hpp"
#include "../constants/Constants.hpp"

#include <string>
#include <cstdint>

std::string ParaRomano::DeLong(uint32_t numToConvert){
	std::string resultado = "";
	for (size_t i = 0; i < std::size(Constants::VALORES); i++) {
		while (numToConvert >= Constants::VALORES[i]) {
			numToConvert = numToConvert - Constants::VALORES[i];
			resultado = resultado + Constants::SIMBOLOS[i];
		}
	}
	return resultado;
}