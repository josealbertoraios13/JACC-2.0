#include "jacc/project/c_projects.hpp"

#include <filesystem>

#include "jacc/core/exceptions.hpp"
#include "jacc/plataform/common/environment.hpp"

namespace fs = std::filesystem;

void C_Projects::createCBaseProject(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path sourcePath = Environment::get(envName) + "/templates/c/base.tar.zst";

    std::filesystem::path destinationPath = std::filesystem::current_path() / "base.tar.zst";

    fs::copy_file(sourcePath, destinationPath, fs::copy_options::overwrite_existing);
}

void C_Projects::createCNcursesProject(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path sourcePath = Environment::get(envName) + "/templates/c/ncurses.tar.zst";

    std::filesystem::path destinationPath = std::filesystem::current_path() / "ncurses.tar.zst";

    fs::copy_file(sourcePath, destinationPath, fs::copy_options::overwrite_existing);
}

void C_Projects::createCSDLProject(const std::string &projectName) {
    throw JACC_EXCEPTIONS::not_implemented_exception("Feature not implemented");
}

void C_Projects::createCOpenGLProject(const std::string &projectName) {
    throw JACC_EXCEPTIONS::not_implemented_exception("Feature not implemented");
}

void C_Projects::createCGtk3Project(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path sourcePath = Environment::get(envName) + "/templates/c/gtk-3.tar.zst";

    std::filesystem::path destinationPath = std::filesystem::current_path() / "gtk-3.tar.zst";

    fs::copy_file(sourcePath, destinationPath, fs::copy_options::overwrite_existing);
}

void C_Projects::createCGtk4Project(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path sourcePath = Environment::get(envName) + "/templates/c/gtk-4.tar.zst";

    std::filesystem::path destinationPath = std::filesystem::current_path() / "gtk-4.tar.zst";

    fs::copy_file(sourcePath, destinationPath, fs::copy_options::overwrite_existing);
}

void C_Projects::createCQtProject(const std::string &projectName) {
    throw JACC_EXCEPTIONS::not_implemented_exception("Feature not implemented");
}