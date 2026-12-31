#include "jacc/file_system/file_manager.hpp"

namespace fs = std::filesystem;

void File_Manager::copyAndPasteFile(const std::filesystem::path& sourcePath, const std::filesystem::path& destinationPath) {
    fs::copy_file(sourcePath, destinationPath, fs::copy_options::overwrite_existing);
}