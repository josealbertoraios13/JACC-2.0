#include "jacc/process/process.hpp"

#include <iostream>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

namespace {
    void executeCommandWindows(std::vector<std::string> command) {
        // Windows implementation using CreateProcess
    }

    void executeCommandUnix(std::vector<std::string> command) {
        // Unix-like implementation using fork and exec
        pid_t pid = fork();

        if (pid == -1){
            throw std::runtime_error("Failed to create child process.");
        }

        if (pid == 0) {
            std::vector<char*> argv;

            for (auto& arg : command) {
                argv.push_back(arg.data());
            }

            argv.push_back(nullptr);

            execvp(argv[0], argv.data());

            perror("execvp failed");
            _exit(EXIT_FAILURE);
        }

        int status;

        if (waitpid(pid, &status, 0) == -1) {
            throw std::runtime_error("Failed to wait for child process.");
        }

        if (!WIFEXITED(status) || WEXITSTATUS(status) != 0) {
            throw std::runtime_error("Command execution failed.");
        }
    }
}

void Process::executeCommand(std::vector<std::string> command) {
    #ifdef _WIN32
        executeCommandWindows(command);
    #elif __linux__ or __unix__ or __APPLE__
        executeCommandUnix(command);
    #else
        #error "Unsupported platform"
    #endif
}