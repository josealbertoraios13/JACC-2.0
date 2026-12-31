#pragma once

#include <filesystem>

namespace File_Manager {
    void copyAndPasteFile(const std::filesystem::path& sourcePath, const std::filesystem::path& destinationPath);
}