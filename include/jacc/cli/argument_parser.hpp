#pragma once

#include <string>
#include <string_view>

#include "jacc/core/jacc.hpp"

struct ParsedArguments {
    JACCCommand command = JACCCommand::UNKNOWN;
    JACCLanguage language = JACCLanguage::UNKNOWN;
    std::string projectName = {};
};


namespace ArgumentParserConstants {
    // Command-line argument constants
    constexpr std::string_view HELP_LONG = "--help";
    constexpr std::string_view HELP_SHORT = "-h";

    constexpr std::string_view VERSION_LONG = "--version";
    constexpr std::string_view VERSION_SHORT = "-v";
    
    constexpr std::string_view CREATE_LONG = "--create";
    constexpr std::string_view CREATE_SHORT = "-c";

    // Language constants
    constexpr std::string_view C_LANGUAGE = "c";
    constexpr std::string_view CPP_LANGUAGE = "cpp";

    // Project type constants
    constexpr std::string_view BASE_PROJECT = "base";
    constexpr std::string_view NCURSES_PROJECT = "ncurses";
    constexpr std::string_view GTK3_PROJECT = "gtk3";
    constexpr std::string_view GTK4_PROJECT = "gtk4";
    constexpr std::string_view OPENGL_PROJECT = "opengl";
    constexpr std::string_view QT_PROJECT = "qt";
    constexpr std::string_view SDL_PROJECT = "sdl";
}

namespace ArgumentParser {
    ParsedArguments parser(int argc, char* argv[]);
}