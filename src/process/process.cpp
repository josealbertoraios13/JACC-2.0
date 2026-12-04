#include "jacc/process/process.hpp"

#include <iostream>
#include <stdexcept>
#include <cstdlib>

#ifdef _WIN32
    #define NOMINMAX
    #include <windows.h>
#else
    #include <sys/types.h>
    #include <sys/wait.h>
    #include <unistd.h>
#endif

namespace {
#ifdef _WIN32
    void executeCommandWindows(std::vector<std::string> command) {
        // Windows implementation using CreateProcess
        throw std::runtime_error("Command execution is not implemented for Windows in this example.");
    }
#elif defined(__linux__) || defined(__unix__) || defined(__APPLE__)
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
#else
    #error "Unsupported platform"
#endif
}

void Process::executeCommand(std::vector<std::string> command) {
#ifdef _WIN32
    executeCommandWindows(command);
#elif defined(__linux__) || defined(__unix__) || defined(__APPLE__)
    executeCommandUnix(command);
#else
    #error "Unsupported platform"
#endif
}