#include "jacc/project/project.hpp"

#include <iostream>
#include <ostream>
#include <stdexcept>

#include "jacc/project/cpp_projects.hpp"
#include "jacc/project/c_projects.hpp"

namespace{
    void createBaseProject(JACCLanguage enumLanguage, const std::string& projectName) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                C_Projects::createCBaseProject(projectName);
                break;
            case JACCLanguage::CPP:
                CPP_Projects::createCPPBaseProject(projectName);
                break;
            default:
                throw std::invalid_argument("Invalid language project.");
                break;
        }
    }

    void createNcursesProject(JACCLanguage enumLanguage, const std::string& projectName) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                C_Projects::createCNcursesProject(projectName);
                break;
            case JACCLanguage::CPP:
                CPP_Projects::createCPPNcursesProject(projectName);
                break;
            default:
                throw std::invalid_argument("Invalid language project.");
                break;
        }
    }

    void createSDLProject(JACCLanguage enumLanguage, const std::string &projectName) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                C_Projects::createCSDLProject(projectName);
                break;
            case JACCLanguage::CPP:
                CPP_Projects::createCPPNcursesProject(projectName);
                break;
            default:
                throw std::invalid_argument("Invalid language project.");
                break;
        }
    }

    void createOpenGLProject(JACCLanguage enumLanguage, const std::string &projectName) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                C_Projects::createCOpenGLProject(projectName);
                break;
            case JACCLanguage::CPP:
                CPP_Projects::createCPPOpenGLProject(projectName);
                break;
            default:
                throw std::invalid_argument("Invalid language project.");
                break;
        }
    }

    void createGtk3Project(JACCLanguage enumLanguage, const std::string& projectName) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                C_Projects::createCGtk3Project(projectName);
                break;
            case JACCLanguage::CPP:
                CPP_Projects::createCPPGtk3Project(projectName);
                break;
            default:
                throw std::invalid_argument("Invalid language project.");
                break;
        }
    }

    void createGtk4Project(JACCLanguage enumLanguage, const std::string& projectName) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                C_Projects::createCGtk4Project(projectName);
                break;
            case JACCLanguage::CPP:
                CPP_Projects::createCPPGtk4Project(projectName);
                break;
            default:
                throw std::invalid_argument("Invalid language project.");
                break;
        }
    }

    void createQtProject(JACCLanguage enumLanguage, const std::string &projectName) {
        switch (enumLanguage) {
            case JACCLanguage::C:
                C_Projects::createCQtProject(projectName);
                break;
            case JACCLanguage::CPP:
                CPP_Projects::createCPPQtProject(projectName);
                break;
            default:
                throw std::invalid_argument("Invalid language project.");
                break;
        }
    }
}

void Project::create(JACCCommand command, JACCLanguage enumLanguage, const std::string& projectName) {
    switch (command) {
        case JACCCommand::CREATE_BASE:
            createBaseProject(enumLanguage, projectName);
            break;
        case JACCCommand::CREATE_NCURSES:
            createNcursesProject(enumLanguage, projectName);
            break;
        case JACCCommand::CREATE_SDL:
            createSDLProject(enumLanguage, projectName);
            break;
        case JACCCommand::CREATE_OPENGL:
            createOpenGLProject(enumLanguage, projectName);
            break;
        case JACCCommand::CREATE_GTK3:
            createGtk3Project(enumLanguage, projectName);
            break;
        case JACCCommand::CREATE_GTK4:
            createGtk4Project(enumLanguage, projectName);
            break;
        case JACCCommand::CREATE_QT:
            createQtProject(enumLanguage, projectName);
        default:
            throw std::invalid_argument("Invalid project type.");
    }
} 