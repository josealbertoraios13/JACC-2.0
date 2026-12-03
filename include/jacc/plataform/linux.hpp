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

class linuxCommand {
    public:
        static PackageManager detectPackageManager();

        static void downloadDependencies(const std::vector<std::string>& dependencies);
        static void buildProject();
        static void gitInit();
};