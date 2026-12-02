#pragma once 

#include <string>
#include <vector>

enum class PackageManager {
    APT,
    DNF,
    PACMAN,
    ZYPPER,
    UNKNOWN,
};


class linuxCommand {
    public:
        static PackageManager detectPackageManager();

        static void downloadDependencies(const std::vector<std::string>& dependencies);
        static void buildProject();
        static void gitInit();
};