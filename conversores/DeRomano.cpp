#include "DeRomano.hpp"

#include <unordered_map>
#include <string_view>
#include <iterator>
#include <cstdint>

DeRomano::DeRomano(char vinculum_, std::unordered_map<std::string_view, std::uint32_t> romanToDecimalMap_) : vinculum(vinculum_), romanToDecimalMap(romanToDecimalMap_) {}

std::uint32_t DeRomano::paraDecimal(std::string_view algarismos) {
	std::uint32_t total = 0;
	std::size_t indiceCaractereAtual = 0;
	while (indiceCaractereAtual < algarismos.length()) {
		bool vinculumPair = algarismos.at(indiceCaractereAtual) == vinculum
								&& indiceCaractereAtual + 3 < algarismos.length()
								&& algarismos.at(indiceCaractereAtual + 2) == vinculum
								&& romanToDecimalMap.contains(algarismos.substr(indiceCaractereAtual, 4));
		bool vinculumSingle__NormalPair = algarismos.at(indiceCaractereAtual) == vinculum
											|| indiceCaractereAtual + 1 < algarismos.length()
												&& romanToDecimalMap.contains(algarismos.substr(indiceCaractereAtual, 2));

		auto key = vinculumPair
					? algarismos.substr(indiceCaractereAtual, 4)
					: vinculumSingle__NormalPair
						? algarismos.substr(indiceCaractereAtual, 2)
						: algarismos.substr(indiceCaractereAtual, 1);

		indiceCaractereAtual += key.length();
		total += romanToDecimalMap.at(key);
	}
	return total;
}