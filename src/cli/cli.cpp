#include "jacc/cli/cli.hpp"

#include <iostream>
#include <stdexcept>
#include <vector>

#include "jacc/version.hpp"
#include "jacc/plataform/linux.hpp"
#include "jacc/process/process.hpp"

void CLI::execute(JACCCommand command) {
    switch (command) {
        case JACCCommand::HELP:
            displayHelp();
            break;
        case JACCCommand::VERSION:
            displayVersion();
            break;
        default:
            throw std::invalid_argument(
                "Unknown command. " +
                std::string(CLIConstants::HELP_RECOMMENDATION));
            break;
    }
}

void CLI::displayHelp() {
    std::cout <<
        "Usage:\n"
        "  jacc [options]\n"
        "  jacc --create <language> <project> [project-name]\n"
        "\n"
        "Options:\n"
        "  -h, --help                 Show this help message\n"
        "  -v, --version              Show version information\n"
        "  -c, --create               Create a new project\n"
        "\n"
        "Languages:\n"
        "  c                          Create a C project\n"
        "  cpp                        Create a C++ project\n"
        "\n"
        "Projects:\n"
        "  base                       Base project\n"
        "  ncurses                    Ncurses project\n"
        "  sdl                        SDL project\n"
        "  opengl                     OpenGL project\n"
        "  gtk3                       GTK3 project\n"
        "  gtk4                       GTK4 project\n"
        "  qt                         Qt project\n"
        "\n"
        "Examples:\n"
        "  jacc --create c base\n"
        "  jacc -c cpp qt MyProject\n";
}

void CLI::displayVersion() {
    std::cout << "jacc version" << JACC_VERSION << "\n";
}

void CLI::buildProject() {
    // Implementation for building the project
}

void CLI::gitInit() {
    std::vector<std::string> argv = {"git", "init"};

    Process::executeCommand(argv);
}
