#pragma once

#include <string>

#include "jacc/core/jacc.hpp"

namespace CLI {
    void execute(JACCCommand command);

    void displayHelp();
    void displayVersion();

    void buildProject();
    void gitInit();
}