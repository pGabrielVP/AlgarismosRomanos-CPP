#include "DeRomano.hpp"

#include <string_view>
#include <iterator>
#include <cstdint>
#include <vector>
#include <utility>
#include <string>

DeRomano::DeRomano(char vinculum_, const std::vector<std::pair<std::string, std::uint32_t>>& romanoValores_) : vinculum(vinculum_) {
	romanoValoresMap.reserve(std::size(romanoValores_));
	romanoValoresMap.insert(romanoValores_.begin(), romanoValores_.end());
}

std::uint32_t DeRomano::paraDecimal(std::string_view algarismos) {
	std::string numeralRomano(algarismos);
	std::uint32_t total = 0;
	std::size_t indiceCaractereAtual = 0;
	while (indiceCaractereAtual < numeralRomano.length()) {
		bool vinculumPair = numeralRomano.at(indiceCaractereAtual) == vinculum
								&& indiceCaractereAtual + 3 < numeralRomano.length()
								&& numeralRomano.at(indiceCaractereAtual + 2) == vinculum
								&& romanoValoresMap.contains(numeralRomano.substr(indiceCaractereAtual, 4));
		bool vinculumSingle__NormalPair = (numeralRomano.at(indiceCaractereAtual) == vinculum
											|| indiceCaractereAtual + 1 < numeralRomano.length())
												&& romanoValoresMap.contains(numeralRomano.substr(indiceCaractereAtual, 2));

		auto key = vinculumPair
					? numeralRomano.substr(indiceCaractereAtual, 4)
					: vinculumSingle__NormalPair
						? numeralRomano.substr(indiceCaractereAtual, 2)
						: numeralRomano.substr(indiceCaractereAtual, 1);

		indiceCaractereAtual += key.length();
		total += romanoValoresMap.at(key);
	}
	return total;
}