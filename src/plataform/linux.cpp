#include "include/jacc/plataform/linux.hpp"

#include <fstream>
#include <cstdio>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>
#include <string>

PackageManager linuxCommand::detectPackageManager() {
    std::ifstream file("/etc/os-release");
    std::string line;
    std::string id;
    std::string idLike;

    while (std::getline(file, line)) {
        if (line.find("ID=") == 0) {
            id = line.substr(3);
        }
        else if (line.find("ID_LIKE=") == 0) {
            idLike = line.substr(8);
        }
    }

    if (id == "debian" || id == "ubuntu" || idLike.find("debian") != std::string::npos) {
        return PackageManager::APT;
    }
    
    if (id == "fedora" || idLike.find("fedora") != std::string::npos) {
        return PackageManager::DNF;
    }
    
    if (id == "arch" || idLike.find("arch") != std::string::npos) {
        return PackageManager::PACMAN;
    }
    
    if (id == "opensuse" || idLike.find("suse") != std::string::npos) {
        return PackageManager::ZYPPER;
    }

    return PackageManager::UNKNOWN;
}

void linuxCommand::downloadDependencies(const std::vector<std::string>& dependencies) {
    if (dependencies.empty()) {
        return;
    }
    
    std::vector<std::string> args;
    
    switch (detectPackageManager()) {
        case PackageManager::APT:
            args = {"sudo", "apt-get", "install", "-y"};
            break;
        case PackageManager::DNF:
            args = {"sudo", "dnf", "install", "-y"};
            break;
        case PackageManager::PACMAN:
            args = {"sudo", "pacman", "-S", "--noconfirm"};
            break;
        case PackageManager::ZYPPER:
            args = {"sudo", "zypper", "--non-interactive", "install"};
            break;
        default:
            throw std::runtime_error("Unsupported package manager.");
    }

    args.insert(args.end(), dependencies.begin(), dependencies.end());

    pid_t pid = fork();

    if (pid == -1) {
        throw std::runtime_error("Failed to create child process.");
    }

    if (pid == 0) {
        std::vector<char*> argv;

        for (auto& arg : args) {
            argv.push_back(arg.data());
        }

        argv.push_back(nullptr);

        execvp(argv[0], argv.data());

        perror("execvp failed");
        _exit(127);
    }

    int status;

    if (waitpid(pid, &status, 0) == -1) {
        throw std::runtime_error("Failed to wait for child process.");
    }

    if (!WIFEXITED(status) || WEXITSTATUS(status) != 0) {
        throw std::runtime_error("Failed to install dependencies.");
    }
}

void linuxCommand::buildProject() {
    
}

void linuxCommand::gitInit() {
    
}