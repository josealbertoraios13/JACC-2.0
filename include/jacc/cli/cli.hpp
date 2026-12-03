#pragma once

#include <string>

#include "jacc/core/jacc.hpp"

namespace CLI {
    void execute(JACCCommand command);

    void displayHelp();
    void displayVersion();
    void displayError(const std::string& message);

    void buildProject();
    void gitInit();
}