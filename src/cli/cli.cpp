#include "jacc/cli/cli.hpp"

#include <iostream>
#include <stdexcept>
#include <vector>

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
        "Usage: jacc [options]\n"
        "Options:\n"
        "  -h, --help     Show this help message\n"
        "  -v, --version  Show version information\n";
}

void CLI::displayVersion() {
    std::cout << "jacc version 1.0.0\n";
}

void CLI::buildProject() {
    // Implementation for building the project
}

void CLI::gitInit() {
    std::vector<std::string> argv = {"git", "init"};

    Process::executeCommand(argv);
}
