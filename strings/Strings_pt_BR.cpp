#include "Strings.hpp"

#include <format>
#include <string_view>
 
namespace Strings {
    std::string helpMessageUsageExample(std::string_view runCommand) {
        return std::format("Para converter de romano: {0} <string> \nPara converter para romano: {0} <decimal>\n", runCommand);
    }
    std::string helpMessageUsageInfo(std::string_view vinculum) {
        return std::format("Suporta algarismos romanos acima de 3999 usando {0} \nE.g. {0}X{0}LMMLXIX", vinculum);
    }
    std::string errorMessageInvalidArgument(){
            return "Valor inválido";
    }
    std::string errorMessageOutOfRange() {
            return "O número está fora do intervalo permitido";  
    }
    std::string errorMessageOutOfRangeII(){
        return "O valor deve estar entre 1 e 3999999";
    }
}
