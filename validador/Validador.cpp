#include "Validador.hpp"
#include <iostream>

#include <string_view>
#include <cstdint>
#include <regex>

Validador::Validador(std::regex algarismosValidos_, std::uint32_t minValue_, std::uint32_t maxValue_) : algarismosValidos(algarismosValidos_), minValue(minValue_),  maxValue(maxValue_) {}

bool Validador::isValidRoman(std::string_view numeroRomano){
    if (numeroRomano.empty() || !std::regex_match(numeroRomano.begin(), numeroRomano.end(), algarismosValidos)) {
        return false;
    }
    return true;
}
bool Validador::isValidDecimal(std::uint32_t numeroDecimal){
    if (minValue <= numeroDecimal  && numeroDecimal <= maxValue) {
        return true;
    }
    return false;
}
