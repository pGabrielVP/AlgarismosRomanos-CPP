#include <string>
#include <string_view>

#ifndef Strings_H
#define Strings_H

namespace Strings {
    std::string helpMessageUsageExample(std::string_view runCommand);
    std::string helpMessageUsageInfo(std::string_view vinculum);
    std::string errorMessageInvalidArgument();
    std::string errorMessageOutOfRange();
    std::string errorMessageOutOfRangeII();
}

#endif
