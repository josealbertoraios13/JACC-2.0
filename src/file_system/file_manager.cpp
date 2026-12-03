#include "jacc/file_system/file_manager.hpp"

#include <fstream>

namespace fs = std::filesystem;

void File_Manager::createDirectories(const std::filesystem::path& path) {
    fs::create_directories(path);
}

void File_Manager::createFile(const std::filesystem::path& path, const std::string& content) {
    std::ofstream file(path);

    if (!file.is_open()) {
        throw std::runtime_error("Failed to create file: " + path.string());
    }

    file << content;

    if (!file) {
        throw std::runtime_error("Failed to write to file: " + path.string());
    }
}

void File_Manager::copyAndPasteFile(const std::filesystem::path& sourcePath, const std::filesystem::path& destinationPath) {
    fs::copy_file(sourcePath, destinationPath, fs::copy_options::overwrite_existing);
}