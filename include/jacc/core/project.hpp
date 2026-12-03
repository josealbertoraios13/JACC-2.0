#pragma once

#include <string>

#include "jacc/core/jacc.hpp"

namespace Project {
    void create(JACCCommand command, JACCLanguage language, const std::string& projectName);
};