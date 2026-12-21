#include "jacc/cli/argument_parser.hpp"

#include <iostream>
#include <stdexcept>
namespace {
    constexpr std::string_view HELP_RECOMMENDATION =
        " Use --help or -h for usage information.";

    bool isHelpCommand(std::string_view command) {
        return command == ArgumentParserConstants::HELP_LONG || command == ArgumentParserConstants::HELP_SHORT;
    }

    bool isVersionCommand(std::string_view command) {
        return command == ArgumentParserConstants::VERSION_LONG || command == ArgumentParserConstants::VERSION_SHORT;
    }

    bool isCreateCommand(std::string_view command) {
        return command == ArgumentParserConstants::CREATE_LONG || command == ArgumentParserConstants::CREATE_SHORT;
    }

    JACCLanguage getLanguageFromArgument(std::string_view language) {
        if (language == ArgumentParserConstants::C_LANGUAGE) {
            return JACCLanguage::C;
        }
        
        if (language == ArgumentParserConstants::CPP_LANGUAGE) {
            return JACCLanguage::CPP;
        }

        return JACCLanguage::UNKNOWN;
    }

    JACCCommand getCommandFromProjectType(std::string_view projectType) {
        if (projectType == ArgumentParserConstants::BASE_PROJECT) {
            return JACCCommand::CREATE_BASE;
        }
        
        if (projectType == ArgumentParserConstants::NCURSES_PROJECT) {
            return JACCCommand::CREATE_NCURSES;
        } 
        
        if (projectType == ArgumentParserConstants::GTK3_PROJECT) {
            return JACCCommand::CREATE_GTK3;
        } 
        
        if (projectType == ArgumentParserConstants::GTK4_PROJECT) {
            return JACCCommand::CREATE_GTK4;
        } 
        
        if (projectType == ArgumentParserConstants::OPENGL_PROJECT) {
            return JACCCommand::CREATE_OPENGL;
        } 
        
        if (projectType == ArgumentParserConstants::SDL_PROJECT) {
            return JACCCommand::CREATE_SDL;
        }
        
        if (projectType == ArgumentParserConstants::QT_PROJECT) {
            return JACCCommand::CREATE_QT;
        }
        
        return {};
    }
}

ParsedArguments ArgumentParser::parser(int argc, char* argv[]) {
    if (argc < 2) {
        throw std::invalid_argument(
            "No command provided." +
            std::string(HELP_RECOMMENDATION));
    }

    const std::string_view action = argv[1];

    if (isHelpCommand(action)) {
        return {.command = JACCCommand::HELP, .language = JACCLanguage::UNKNOWN, .projectName = {}};
    } 
    
    if (isVersionCommand(action)) {
        return {.command = JACCCommand::VERSION, .language = JACCLanguage::UNKNOWN, .projectName = {}};
    }
    
    if (!isCreateCommand(action)) {
        throw std::invalid_argument(
            "Unknown command '" + std::string(action) + "'." +
            std::string(HELP_RECOMMENDATION));
    }

    if (argc < 5) {
        throw std::invalid_argument(
            "Incomplete create command. Expected: --create <language> <project-type> <project-name>." +
            std::string(HELP_RECOMMENDATION));
    }

    const std::string_view language = argv[2];
    const std::string_view projectType = argv[3];
    const std::string_view projectName = argv[4];

    const JACCLanguage langEnum = getLanguageFromArgument(language);

    if (langEnum == JACCLanguage::UNKNOWN) {
        throw std::invalid_argument(
            "Unknown language '" + std::string(language) + "'." +
            std::string(HELP_RECOMMENDATION));
    }

    const JACCCommand commandEnum = getCommandFromProjectType(projectType);

    if (commandEnum == JACCCommand::UNKNOWN) {
        throw std::invalid_argument(
            "Unknown project '" + std::string(projectType) + "'." +
            std::string(HELP_RECOMMENDATION));
    }
    
    return {.command = commandEnum, .language = langEnum, .projectName = std::string(projectName)}; 
} 