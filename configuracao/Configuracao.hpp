#ifndef Configuracao_H
#define Configuracao_H

#include <unordered_set>
#include <optional>
#include <cstdint>
#include <format>
#include <vector>
#include <utility>
#include <string>
#include <regex>

struct Opcao {
    std::optional<char> vinculum{};
};

class Configuracao {
    private:
        std::vector<std::pair<std::string, std::uint32_t>> romanoValores;
        std::unordered_set<char>  unsafeCharacters;
        std::string escapeUnsafeCharacter(char c);    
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
