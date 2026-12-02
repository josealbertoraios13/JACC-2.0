#include "jacc/cli/argument_parser.hpp"

ArgumentParser::ArgumentParser() {}

std::tuple<JACCCommand, std::string> ArgumentParser::execute(int argc, char* argv[]) {
    const std::string_view command = argv[1];

    if (command == flags::HELP_LONGER || command == flags::HELP_SHORT) {
        return {JACCCommand::HELP, std::string()};
    } 
    
    if (command == flags::VERSION_LONGER || command == flags::VERSION_SHORT) {
        return {JACCCommand::VERSION, std::string()};
    }
    
    if (command != flags::CREATE_LONGER && command != flags::CREATE_SHORT) {
        return {JACCCommand::UNKNOWN, std::string()};
    }

    std::string_view projectType = argv[2];
    std::string_view projectName = argv[3];

    if (projectType == flags::BASE_PROJECT) {
        return {JACCCommand::CREATE_BASE, std::string(projectName)};
    }
        
    if (projectType == flags::NCURSES_PROJECT) {
        return {JACCCommand::CREATE_NCURSES, std::string(projectName)};
    }
        
    if (projectType == flags::GTK3_PROJECT) {
        return {JACCCommand::CREATE_GTK3, std::string(projectName)};
    }

    if (projectType == flags::GTK4_PROJECT) {
        return {JACCCommand::CREATE_GTK4, std::string(projectName)};
    }

    return {JACCCommand::UNKNOWN, std::string()}; 
} 