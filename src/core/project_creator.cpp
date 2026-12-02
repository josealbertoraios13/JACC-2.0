#include "jacc/core/project_creator.hpp"

void ProjectCreator::createProject(JACCCommand command, const std::string& projectName) {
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

void ProjectCreator::createBaseProject(const std::string& projectName) {
    // Implementation for creating a base project
}

void ProjectCreator::createNcursesProject(const std::string& projectName) {
    // Implementation for creating an ncurses project
}

void ProjectCreator::createGtk3Project(const std::string& projectName) {
    // Implementation for creating a GTK3 project
}

void ProjectCreator::createGtk4Project(const std::string& projectName) {
    // Implementation for creating a GTK4 project
}