#pragma once 

#include <stdexcept>

namespace JACC_EXCEPTIONS {
    struct not_implemented_exception : public std::runtime_error{
        using std::runtime_error::runtime_error;
    };
}