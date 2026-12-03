#pragma once

#include <filesystem>

namespace File_Manager {
    void createDirectories(const std::filesystem::path& path);
    void createFile(const std::filesystem::path& path, const std::string& content);
    void copyAndPasteFile(const std::filesystem::path& sourcePath, const std::filesystem::path& destinationPath);
}