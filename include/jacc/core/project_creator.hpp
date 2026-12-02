#pragma once

#include <string>

#include "jacc/core/jacc.hpp"

class ProjectCreator {
    public:
        static void createProject(JACCCommand command, const std::string& projectName = "");
        static void createBaseProject(const std::string& projectName);
        static void createNcursesProject(const std::string& projectName);
        static void createGtk3Project(const std::string& projectName);
        static void createGtk4Project(const std::string& projectName);
};