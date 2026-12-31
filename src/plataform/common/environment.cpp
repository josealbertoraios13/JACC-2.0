#include "jacc/plataform/common/environment.hpp"

#include <iostream>

std::string Environment::get(const char *env){
    const char* raw = std::getenv(env);

    if (raw == nullptr) {
        throw std::runtime_error("environment variable not found");
    }

    return std::string(raw);
}