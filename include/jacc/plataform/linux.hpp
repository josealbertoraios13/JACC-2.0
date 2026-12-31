#pragma once 

#include <string>
#include <vector>

enum class PackageManager {
    UNKNOWN,
    APT,
    DNF,
    PACMAN,
    ZYPPER,
};

namespace linuxCommand {
    PackageManager detectPackageManager();
    
    void downloadDependencies(const std::vector<std::string>& dependencies);
    void buildProject(); 
    void gitInit();
}