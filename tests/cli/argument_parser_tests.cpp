#include <gtest/gtest.h>

#include <string>
#include <string_view>
#include <vector>
#include <initializer_list>

#include "jacc/core/jacc.hpp"
#include "jacc/cli/argument_parser.hpp"

namespace {

    ParsedArguments parseArguments(const std::initializer_list<const char*> arguments) {
        std::vector<std::string> ownedArguments;

        ownedArguments.reserve(arguments.size());

        for (const char* argument : arguments) {
            ownedArguments.emplace_back(argument);
        }

        std::vector<char*> argv;
        argv.reserve(ownedArguments.size());

        for (std::string& argument : ownedArguments) {
            argv.push_back(argument.data());
        }

        return ArgumentParser::parser(static_cast<int>(argv.size()), argv.data());
    }
}

// ####################### Unit Tests ######################## //

// Base Project Parser

TEST(BaseProjectInC, argumentParser){
    std::string_view projectName = DefaultProjectNameArgument::BASE_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "base", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_BASE);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Ncurses Project Parser

TEST(NcursesProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::NCURSES_PROJECT_NAME_IN_C;
    
    ParsedArguments result = parseArguments({"jacc", "--create", "c", "ncurses", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_NCURSES);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// SDL Project Parser

TEST(SDLProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::SDL_PROJECT_NAME_IN_C;
    
    ParsedArguments result = parseArguments({"jacc", "--create", "c", "sdl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_SDL);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// OpenGL Project Parser

TEST(OpenGlProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::OPENGL_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "opengl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_OPENGL);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Gtk3 Project Parser

TEST(Gtk3ProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK3_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "gtk3", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK3);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Gtk4 Project Parser

TEST(Gtk4ProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK4_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "gtk4", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK4);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Qt Project Parser

TEST(QtProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::QT_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "qt", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_QT);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// C++ Project Parser

TEST(BaseProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::BASE_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "base", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_BASE);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

TEST(NcursesProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::NCURSES_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "ncurses", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_NCURSES);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

TEST(SDLProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::SDL_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "sdl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_SDL);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

TEST(OpenGlProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::OPENGL_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "opengl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_OPENGL);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

TEST(Gtk3ProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK3_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "gtk3", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK3);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

TEST(Gtk4ProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK4_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "gtk4", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK4);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

TEST(QtProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::QT_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "qt", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_QT);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

TEST(HelpCommand, longArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "--help"});

    EXPECT_EQ(result.command, JACCCommand::HELP);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}

TEST(HelpCommand, shortArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "-h"});

    EXPECT_EQ(result.command, JACCCommand::HELP);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}

TEST(VersionCommand, longArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "--version"});

    EXPECT_EQ(result.command, JACCCommand::VERSION);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}

TEST(VersionCommand, shortArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "-v"});

    EXPECT_EQ(result.command, JACCCommand::VERSION);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}
