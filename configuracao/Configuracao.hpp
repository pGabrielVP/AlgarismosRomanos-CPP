#ifndef Configuracao_H
#define Configuracao_H

#include <optional>
#include <cstdint>
#include <format>
#include <vector>
#include <utility>
#include <string>
#include <regex>

struct Opcao {
    std::optional<char> vinculum{};
    std::optional<std::uint32_t> valorMaximo{};
    std::optional<std::uint32_t> valorMinimo{};
};

class Configuracao {
    private:
        std::vector<std::pair<std::string, std::uint32_t>> romanoValores;
        std::regex regexNumeraisValidos;
        std::uint32_t valorMaximo;
        std::uint32_t valorMinimo;
        char vinculum;
    public:
        Configuracao(const Opcao& opcao = {});
        const std::vector<std::pair<std::string, std::uint32_t>>& getRomanoValores();
        const std::regex& getRegexNumeraisValidos();
        std::uint32_t getValorMaximo();
        std::uint32_t getValorMinimo();
        char getVinculum();
};

#endif
