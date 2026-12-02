#pragma once

#include <string_view>
#include <string>

#include "jacc/core/jacc.hpp"

namespace flags {
    constexpr std::string_view HELP_LONGER = "--help";
    constexpr std::string_view HELP_SHORT = "-h";

    constexpr std::string_view VERSION_LONGER = "--version";
    constexpr std::string_view VERSION_SHORT = "-v";
    
    constexpr std::string_view CREATE_LONGER = "--create";
    constexpr std::string_view CREATE_SHORT = "-c";

    constexpr std::string_view C_LANGUAGE = "c";
    constexpr std::string_view CPP_LANGUAGE = "cpp";

    constexpr std::string_view BASE_PROJECT = "base";
    constexpr std::string_view NCURSES_PROJECT = "ncurses";
    // constexpr std::string_view SDL_PROJECT = "sdl";
    // constexpr std::string_view OPENGL_PROJECT = "opengl";
    constexpr std::string_view GTK3_PROJECT = "gtk3";
    constexpr std::string_view GTK4_PROJECT = "gtk4";
    // constexpr std::string_view QT_PROJECT = "qt";
}

class ArgumentParser {
    public:
        ArgumentParser();
        static std::tuple<JACCCommand, std::string> execute(int argc, char* argv[]);
};