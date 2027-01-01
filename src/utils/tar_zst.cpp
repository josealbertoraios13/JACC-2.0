#include "jacc/utils/tar_zst.hpp"

#include <iostream>

#include <archive.h>
#include <archive_entry.h>

void TAR_ZST::extract(std::filesystem::path sourcePath, std::filesystem::path destinationPath){
    struct archive* a = archive_read_new();

    if (!a) {
        throw std::runtime_error("Failed to create archive reader");
    }

    archive_read_support_filter_zstd(a);
    archive_read_support_format_tar(a);

    std::string source = sourcePath.string();

    std::cout << "Source: " << sourcePath << '\n';
    std::cout << "Exists: " << std::filesystem::exists(sourcePath) << '\n';
    std::cout << "Regular file: "
          << std::filesystem::is_regular_file(sourcePath)
          << '\n';

    if (archive_read_open_filename(a, source.c_str(), 10240) != ARCHIVE_OK) {
        std::string error = archive_error_string(a);

        archive_read_free(a);

        throw std::runtime_error(error);
    }

    std::error_code ec;
    std::filesystem::create_directories(destinationPath, ec);

    if (ec) {
        std::cout << "Entrou aqui\n";
        archive_read_close(a);
        archive_read_free(a);

        throw std::runtime_error(ec.message());
    }

    struct archive_entry* entry;

    int result;
    bool success = true;

    while((result = archive_read_next_header(a, &entry)) == ARCHIVE_OK){
        const char* pathname = archive_entry_pathname(entry);

        if (!pathname) {
            success = false;
            break;
        }

        std::filesystem::path relative_path(pathname);

        if (relative_path.is_absolute() || relative_path.has_root_name()) {
            archive_read_close(a);
            archive_read_free(a);
            throw std::runtime_error("Invalid rchive path");
        }

        for (const auto& component : relative_path)
        {
            if (component == "..") {
                success = false;
                break;
            }
        }

        if (!success) {
            break;
        }

        std::cout << "Extracting: " << pathname << "\n";

        if (archive_read_extract(a, entry, ARCHIVE_EXTRACT_TIME | ARCHIVE_EXTRACT_PERM) != ARCHIVE_OK) {
            archive_read_close(a);
            archive_read_free(a);
            throw std::runtime_error(archive_error_string(a));
        }
    }

    if (result != ARCHIVE_EOF && result != ARCHIVE_OK) {
        archive_read_close(a);
        archive_read_free(a);
        throw std::runtime_error("Error in the end");
    }

    archive_read_close(a);
    archive_read_free(a);
}