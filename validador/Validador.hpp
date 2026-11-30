#ifndef Validador_H
#define Validador_H

#include <string_view>
#include <cstdint>
#include <regex>

class Validador {
    private:
        std::regex algarismosValidos;
        std::uint32_t minValue;
        std::uint32_t maxValue;
    public:
        Validador(std::regex algarismosValidos, std::uint32_t minValue, std::uint32_t maxValue);
        bool isValidRoman(std::string_view numeroRomano);
        bool isValidDecimal(std::uint32_t numeroDecimal);
};

#endif
