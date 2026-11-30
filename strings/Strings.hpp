#ifndef Strings_H
#define Strings_H

#include <string_view>
#include <string>

namespace Strings {
    std::string helpMessageUsageExample(std::string_view runCommand);
    std::string helpMessageUsageInfo(std::string_view vinculum);
    std::string errorMessageInvalidArgument();
    std::string errorMessageOutOfRange();
    std::string errorMessageOutOfRangeII();
}

#endif
