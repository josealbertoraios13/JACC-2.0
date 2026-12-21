#include <gtest/gtest.h>

#include <string>
#include <string_view>
#include <vector>
#include <initializer_list>
#include <stdexcept>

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

// Parses a C base project
TEST(BaseProjectInC, argumentParser){
    std::string_view projectName = DefaultProjectNameArgument::BASE_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "base", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_BASE);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C ncurses project
TEST(NcursesProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::NCURSES_PROJECT_NAME_IN_C;
    
    ParsedArguments result = parseArguments({"jacc", "--create", "c", "ncurses", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_NCURSES);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}


// Parses a C SDL project
TEST(SDLProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::SDL_PROJECT_NAME_IN_C;
    
    ParsedArguments result = parseArguments({"jacc", "--create", "c", "sdl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_SDL);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C OpenGL project
TEST(OpenGlProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::OPENGL_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "opengl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_OPENGL);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C GTK3 project
TEST(Gtk3ProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK3_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "gtk3", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK3);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C GTK4 project
TEST(Gtk4ProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK4_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "gtk4", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK4);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C Qt project
TEST(QtProjectInC, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::QT_PROJECT_NAME_IN_C;

    ParsedArguments result = parseArguments({"jacc", "--create", "c", "qt", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_QT);
    EXPECT_EQ(result.language, JACCLanguage::C);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C++ base project
TEST(BaseProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::BASE_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "base", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_BASE);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C++ ncurses project
TEST(NcursesProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::NCURSES_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "ncurses", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_NCURSES);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C++ SDL project
TEST(SDLProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::SDL_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "sdl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_SDL);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C++ OpenGL project
TEST(OpenGlProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::OPENGL_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "opengl", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_OPENGL);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C++ GTK3 project
TEST(Gtk3ProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK3_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "gtk3", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK3);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C++ GTK4 project
TEST(Gtk4ProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::GTK4_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "gtk4", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_GTK4);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses a C++ Qt project
TEST(QtProjectInCpp, argumentParser) {
    std::string_view projectName = DefaultProjectNameArgument::QT_PROJECT_NAME_IN_CPP;

    ParsedArguments result = parseArguments({"jacc", "--create", "cpp", "qt", projectName.data()});

    EXPECT_EQ(result.command, JACCCommand::CREATE_QT);
    EXPECT_EQ(result.language, JACCLanguage::CPP);
    EXPECT_EQ(result.projectName, projectName);
}

// Parses the long help command
TEST(HelpCommand, longArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "--help"});

    EXPECT_EQ(result.command, JACCCommand::HELP);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}

// Parses the short help command
TEST(HelpCommand, shortArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "-h"});

    EXPECT_EQ(result.command, JACCCommand::HELP);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}

// Parses the long version command
TEST(VersionCommand, longArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "--version"});

    EXPECT_EQ(result.command, JACCCommand::VERSION);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}

// Parses the short version command
TEST(VersionCommand, shortArgumentParser) {
    ParsedArguments result = parseArguments({"jacc", "-v"});

    EXPECT_EQ(result.command, JACCCommand::VERSION);
    EXPECT_EQ(result.language, JACCLanguage::UNKNOWN);
    EXPECT_TRUE(result.projectName.empty());
}

// Reports an unknown command and recommends help
TEST(UnknownCommand, exceptionIncludesHelpRecommendation) {
    try {
        parseArguments({"jacc", "invalid"});
        FAIL() << "Expected std::invalid_argument";
    } catch (const std::invalid_argument& error) {
        EXPECT_STREQ(error.what(),
                     "Unknown command 'invalid'. Use --help or -h for usage information.");
    }
}

// Reports an unknown language and recommends help
TEST(UnknownLanguage, exceptionIncludesHelpRecommendation) {
    try {
        parseArguments({"jacc", "--create", "invalid", "base", "Project"});
        FAIL() << "Expected std::invalid_argument";
    } catch (const std::invalid_argument& error) {
        EXPECT_STREQ(error.what(),
                     "Unknown language 'invalid'. Use --help or -h for usage information.");
    }
}

// Reports an unknown project and recommends help
TEST(UnknownProject, exceptionIncludesHelpRecommendation) {
    try {
        parseArguments({"jacc", "--create", "c", "invalid", "Project"});
        FAIL() << "Expected std::invalid_argument";
    } catch (const std::invalid_argument& error) {
        EXPECT_STREQ(error.what(),
                     "Unknown project 'invalid'. Use --help or -h for usage information.");
    }
}
