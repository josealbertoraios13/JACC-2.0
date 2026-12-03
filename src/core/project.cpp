#include "jacc/core/project.hpp"

#include <iostream>
#include <ostream>
#include <stdexcept>

namespace{
    void createBaseProject(const std::string& projectName) {
        // Implementation for creating a base project
        std::cout << "Creating base project: " << projectName << std::endl;
    }

    void createNcursesProject(const std::string& projectName) {
        // Implementation for creating an ncurses project
        std::cout << "Creating ncurses project: " << projectName << std::endl;
    }

    void createGtk3Project(const std::string& projectName) {
        // Implementation for creating a GTK3 project
        std::cout << "Creating GTK3 project: " << projectName << std::endl;
    }

    void createGtk4Project(const std::string& projectName) {
        // Implementation for creating a GTK4 project
        std::cout << "Creating GTK4 project: " << projectName << std::endl;
    }
}

void Project::create(JACCCommand command, JACCLanguage language, const std::string& projectName) {
    switch (command) {
        case JACCCommand::CREATE_BASE:
            createBaseProject(projectName);
            break;
        case JACCCommand::CREATE_NCURSES:
            createNcursesProject(projectName);
            break;
        case JACCCommand::CREATE_GTK3:
            createGtk3Project(projectName);
            break;
        case JACCCommand::CREATE_GTK4:
            createGtk4Project(projectName);
            break;
        default:
            throw std::invalid_argument("Invalid project type.");
    }
} 