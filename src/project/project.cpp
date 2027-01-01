#include "jacc/project/project.hpp"

#include <iostream>
#include <ostream>
#include <stdexcept>
#include <filesystem>

#include "jacc/project/cpp_projects.hpp"
#include "jacc/project/c_projects.hpp"
#include "jacc/utils/environment.hpp"
#include "jacc/utils/tar_zst.hpp"

namespace fs = std::filesystem;

namespace{
    std::string getProjectLanguagePath(JACCLanguage enumLanguage) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                return "/templates/c";
            case JACCLanguage::CPP:
                return "/templates/cpp";
            default:
                throw std::invalid_argument("Invalid language specified");
        }
    }

    std::string getProjectTypePath(JACCCommand command) {
        switch (command) {
            case JACCCommand::CREATE_BASE:
                return "/base.tar.zst";
            case JACCCommand::CREATE_NCURSES:
                return "/ncurses.tar.zst";
            case JACCCommand::CREATE_SDL:
                return "/sdl.tar.zst";
            case JACCCommand::CREATE_OPENGL:
                return "/opengl.tar.zst";
            case JACCCommand::CREATE_GTK3:
                return "/gtk3.tar.zst";
            case JACCCommand::CREATE_GTK4:
                return "/gtk4.tar.zst";
            case JACCCommand::CREATE_QT:
                return "/qt.tar.zst";
            default:
                throw std::invalid_argument("Invalid command specified");
        }
    }

    fs::path getTemplatePath(JACCCommand command, JACCLanguage enumLanguage) {
        const char* envName = "JACC_CLI";
        std::string languagePath = getProjectLanguagePath(enumLanguage);
        std::string typePath = getProjectTypePath(command);

        return fs::path(Environment::get(envName) + languagePath + typePath);
    }

    void solveDefaultDependencies() {
        
    }
}

void Project::create(JACCCommand command, JACCLanguage enumLanguage, const std::string& projectName) {
    const char* envName = "JACC_CLI";

    fs::path sourcePath = getTemplatePath(command, enumLanguage);

    fs::path destinationPath = fs::current_path();

    TAR_ZST::extract(sourcePath, destinationPath);

    fs::rename(fs::current_path() / "base", fs::current_path() / projectName);
} 