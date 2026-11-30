#include "ParaRomano.hpp"
#include "../constants/Constants.hpp"

#include <string>
#include <vector>
#include <cstdint>
#include <iterator>

ParaRomano::ParaRomano(std::vector<std::string> simbolos_, std::vector<std::uint32_t> valores_) : simbolos(simbolos_), valores(valores_) {}

std::string ParaRomano::deDecimal(std::uint32_t numToConvert){
	std::string resultado = "";
	for (std::size_t i = 0; i < std::size(valores); i++) {
		while (numToConvert >= valores[i]) {
			numToConvert = numToConvert - valores[i];
			resultado = resultado + simbolos[i];
		}
	}
	return resultado;
}
