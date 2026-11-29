#include "DeRomano.hpp"
#include "../constants/Constants.hpp"

#include <cstdint>
#include <iterator>
#include <string_view>

std::uint32_t DeRomano::paraLong(std::string_view algarismos) {
	std::uint32_t total = 0;
	std::size_t indiceCaractereAtual = 0;
	while (indiceCaractereAtual < algarismos.length()) {
		bool vinculumPair = algarismos.at(indiceCaractereAtual) == Constants::VINCULUM
								&& indiceCaractereAtual + 3 < algarismos.length()
								&& algarismos.at(indiceCaractereAtual + 2) == Constants::VINCULUM
								&& Constants::ROMAN_DECIMAL_MAP.contains(algarismos.substr(indiceCaractereAtual, 4));
		bool vinculumSingle__NormalPair = algarismos.at(indiceCaractereAtual) == Constants::VINCULUM
											|| indiceCaractereAtual + 1 < algarismos.length()
												&& Constants::ROMAN_DECIMAL_MAP.contains(algarismos.substr(indiceCaractereAtual, 2));

		auto key = vinculumPair
					? algarismos.substr(indiceCaractereAtual, 4)
					: vinculumSingle__NormalPair
						? algarismos.substr(indiceCaractereAtual, 2)
						: algarismos.substr(indiceCaractereAtual, 1);

		indiceCaractereAtual += key.length();
		total += Constants::ROMAN_DECIMAL_MAP.at(key);
	}
	return total;
}