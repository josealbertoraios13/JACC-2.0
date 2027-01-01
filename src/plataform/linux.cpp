#include "jacc/plataform/linux.hpp"

#include <fstream>
#include <iostream>
#include <string>
#include <vector>

#include "jacc/process/process.hpp"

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

    Process::executeCommand(args);
}

void linuxCommand::buildProject() {

}