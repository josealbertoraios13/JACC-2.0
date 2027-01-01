#pragma once 

#include <filesystem>

namespace TAR_ZST {
    void extract(std::filesystem::path sourcePath, std::filesystem::path destinationPath);
}