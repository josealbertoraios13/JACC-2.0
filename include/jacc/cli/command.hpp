#pragma once 

#include <vector>
#include "jacc/core/jacc.hpp"

struct Name {
    std::string name;
};

class Command {
    public:
        static void execute(JACCCommand command);

    private:
        static void displayHelp();
        static void displayVersion();
        static void displayError(const std::string& message);

        static void createDirectory(const Name& name);
        static void createFile(const Name& name, const std::string& content);
        static void copyAndPasteFile(const std::string& sourcePath, const std::string& destinationPath);
        static void downloadDependencies(const std::vector<std::string>& dependencies);
        static void buildProject();
        static void gitInit();
};

