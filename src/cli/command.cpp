#include <iostream>
#include <filesystem>
#include <fstream>
#include <stdexcept>

#include "jacc/cli/command.hpp"
#include "jacc/cli/argument_parser.hpp"
#include "jacc/plataform/linux.hpp"

namespace fs = std::filesystem;

void Command::execute(JACCCommand command) {
    switch (command) {
        case JACCCommand::HELP:
            displayHelp();
            break;
        case JACCCommand::VERSION:
            displayVersion();
            break;
        default:
            std::cout << "Unknown command. Use --help for usage information." << std::endl;
            break;
    }
}

void Command::displayHelp() {
    std::cout << "Usage: jacc [options]\n";
    std::cout << "Options:\n";
    std::cout << "  -h, --help     Show this help message\n";
    std::cout << "  -v, --version  Show version information\n";
}

void Command::displayVersion() {
    std::cout << "jacc version 1.0.0\n";
}

void Command::createDirectory(const Name& name) {
    fs::create_directories(name.name);
}

void Command::createFile(const Name& name, const std::string& content) {
    std::ofstream file(name.name);

    if(!file.is_open()) {
        throw std::runtime_error("Failed to create file: " + name.name);
    }

    file << content;

    if (!file) {
        throw std::runtime_error("Failed to write to file: " + name.name);
    }
}

void Command::downloadDependencies(const std::vector<std::string>& dependencies) {
    // Implementation for downloading dependencies
#ifdef _WIN32
    // Código para Windows

#elif defined(__APPLE__)
    // Código para macOS

#elif defined(__linux__)
    linuxCommand::downloadDependencies(dependencies);

#else
    #error "Sistema operacional não suportado"
#endif
}

void Command::buildProject() {
    // Implementation for building the project
}

void Command::gitInit() {
    // Implementation for initializing a Git repository
}
