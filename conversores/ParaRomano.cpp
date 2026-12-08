#include "include/ParaRomano.hpp"

#include <iterator>
#include <cstdint>
#include <vector>
#include <utility>
#include <string>

ParaRomano::ParaRomano(const std::vector<std::pair<std::string, std::uint32_t>>& romanoValores_) : romanoValores(romanoValores_) {}

std::string ParaRomano::deDecimal(std::uint32_t numToConvert){
	std::string resultado = "";
	for (std::size_t i = 0; i < std::size(romanoValores); i++) {
		while (numToConvert >= romanoValores[i].second) {
			numToConvert = numToConvert - romanoValores[i].second;
			resultado = resultado + romanoValores[i].first;
		}
	}
	return resultado;
}
