#pragma once

#include <string_view>

#include "jacc/core/jacc.hpp"

namespace CLIConstants {
    constexpr std::string_view HELP_RECOMMENDATION =
        "Use --help or -h for usage information.";
}

namespace CLI {
    void execute(JACCCommand command);

    void displayHelp();
    void displayVersion();

    void notImplemented();

    void buildProject();
    void gitInit();
}