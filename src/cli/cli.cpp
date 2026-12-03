#include "jacc/cli/cli.hpp"

#include <iostream>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdexcept>
#include <vector>

#include "jacc/plataform/linux.hpp"

void CLI::execute(JACCCommand command) {
    switch (command) {
        case JACCCommand::HELP:
            displayHelp();
            break;
        case JACCCommand::VERSION:
            displayVersion();
            break;
        default:
            displayError("Unknown command. Use --help for usage information.");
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

void CLI::displayError(const std::string& message) {
    std::cerr << "Error: " << message << '\n';
}

void CLI::buildProject() {
    // Implementation for building the project
}

// This method no is compatible with Windows, because it uses fork and execvp (POSIX functions).
void CLI::gitInit() {
    std::vector<char*> argv = {"git", "init", nullptr};

    pid_t pid = fork();

    if (pid == -1){
        throw std::runtime_error("Failed to fork process for git init.");
    }

    if (pid == 0){
        execvp(argv[0], argv.data());
        perror("execvp failed");
        _exit(EXIT_FAILURE);
    }

    int status;

    if (waitpid(pid, &status, 0) == -1) {
        throw std::runtime_error("Failed to wait for child process.");
    }

    if (!WIFEXITED(status) || WEXITSTATUS(status) != 0) {
        throw std::runtime_error("Failed to initialize Git repository.");
    }
}
