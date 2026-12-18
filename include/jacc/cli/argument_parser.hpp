#pragma once

#include <string>
#include <string_view>

#include "jacc/core/jacc.hpp"

struct ParsedArguments {
    JACCCommand command = JACCCommand::UNKNOWN;
    JACCLanguage language = JACCLanguage::UNKNOWN;
    std::string projectName;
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

namespace DefaultProjectNameArgument{
    constexpr std::string_view BASE_PROJECT_NAME_IN_C = "MyBaseProjectInC";
    constexpr std::string_view NCURSES_PROJECT_NAME_IN_C = "MyNcursesProjectInC";
    constexpr std::string_view SDL_PROJECT_NAME_IN_C = "MySDLProjectInC";
    constexpr std::string_view OPENGL_PROJECT_NAME_IN_C = "MyOpenGlProjectInC";
    constexpr std::string_view GTK3_PROJECT_NAME_IN_C = "MyGtk3ProjectInC";
    constexpr std::string_view GTK4_PROJECT_NAME_IN_C = "MyGtk4ProjectInC";
    constexpr std::string_view QT_PROJECT_NAME_IN_C = "MyQtProjectInC";

    constexpr std::string_view BASE_PROJECT_NAME_IN_CPP = "MyBaseProjectInCpp";
    constexpr std::string_view NCURSES_PROJECT_NAME_IN_CPP = "MyNcursesProjectInCpp";
    constexpr std::string_view SDL_PROJECT_NAME_IN_CPP = "MySDLProjectInCpp";
    constexpr std::string_view OPENGL_PROJECT_NAME_IN_CPP = "MyOpenGlProjectInCpp";
    constexpr std::string_view GTK3_PROJECT_NAME_IN_CPP = "MyGtk3ProjectInCpp";
    constexpr std::string_view GTK4_PROJECT_NAME_IN_CPP = "MyGtk4ProjectInCpp";
    constexpr std::string_view QT_PROJECT_NAME_IN_CPP = "MyQtProjectInCpp";
}

namespace ArgumentParser {
    ParsedArguments parser(int argc, char* argv[]);
}