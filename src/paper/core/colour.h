#pragma once

#include <string_view>

namespace Colour {
    inline constexpr std::string_view Red     = "\033[31m";
    inline constexpr std::string_view Green   = "\033[32m";
    inline constexpr std::string_view Yellow  = "\033[33m";
    inline constexpr std::string_view Blue    = "\033[34m";
    inline constexpr std::string_view Magenta = "\033[35m";
    inline constexpr std::string_view Cyan    = "\033[36m";
    inline constexpr std::string_view White   = "\033[37m";
    inline constexpr std::string_view Grey    = "\033[90m";
    inline constexpr std::string_view Orange  = "\033[38;5;208m";
    inline constexpr std::string_view Pink    = "\033[38;5;213m";

    inline constexpr std::string_view Reset  = "\033[0m";
}
