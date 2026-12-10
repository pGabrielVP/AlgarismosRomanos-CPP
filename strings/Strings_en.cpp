#include "Strings.hpp"

#include <string_view>
#include <format>
 
namespace Strings {
    std::string helpMessageUsageExample(std::string_view runCommand) {
        return std::format("To convert to decimal: {0} <string> \nTo convert to roman: {0} <decimal>\n", runCommand);
    }
    std::string helpMessageUsageInfo(std::string_view vinculum) {
        return std::format("Supports algarisms over 3999 using vinculum: {0} \nE.g. {0}X{0}LMMLXIX", vinculum);
    }
    std::string errorMessageInvalidArgument(){
            return "Invalid Argument";
    }
    std::string errorMessageOutOfRange() {
            return "The number is out of range";  
    }
    std::string errorMessageOutOfRangeII(){
        return "The value must be between 1 and 3,999,999";
    }
}
