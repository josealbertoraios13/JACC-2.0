#include "jacc/project/c_projects.hpp"

#include "jacc/core/exceptions.hpp"
#include "jacc/file_system/file_manager.hpp"
#include "jacc/plataform/common/environment.hpp"

void C_Projects::createCBaseProject(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path filePath = Environment::get(envName) + "/templates/c/base.tar.zst";

    std::filesystem::path fileDestination = std::filesystem::current_path() / "base.tar.zst";

    File_Manager::copyAndPasteFile(filePath, fileDestination);
}

void C_Projects::createCNcursesProject(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path filePath = Environment::get(envName) + "/templates/c/ncurses.tar.zst";

    std::filesystem::path fileDestination = std::filesystem::current_path() / "ncurses.tar.zst";

    File_Manager::copyAndPasteFile(filePath, fileDestination);
}

void C_Projects::createCSDLProject(const std::string &projectName) {
    throw JACC_EXCEPTIONS::not_implemented_exception("Feature not implemented");
}

void C_Projects::createCOpenGLProject(const std::string &projectName) {
    throw JACC_EXCEPTIONS::not_implemented_exception("Feature not implemented");
}

void C_Projects::createCGtk3Project(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path filePath = Environment::get(envName) + "/templates/c/gtk-3.tar.zst";

    std::filesystem::path fileDestination = std::filesystem::current_path() / "gtk-3.tar.zst";

    File_Manager::copyAndPasteFile(filePath, fileDestination);
}

void C_Projects::createCGtk4Project(const std::string &projectName) {
    const char* envName = "JACC_CLI";

    std::filesystem::path filePath = Environment::get(envName) + "/templates/c/gtk-4.tar.zst";

    std::filesystem::path fileDestination = std::filesystem::current_path() / "gtk-4.tar.zst";

    File_Manager::copyAndPasteFile(filePath, fileDestination);
}

void C_Projects::createCQtProject(const std::string &projectName) {
    throw JACC_EXCEPTIONS::not_implemented_exception("Feature not implemented");
}