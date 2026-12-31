cmake_minimum_required(VERSION 3.16)

project(
    jacc 
    VERSION 0.5.13
    LANGUAGES CXX
)

configure_file(
    "${PROJECT_SOURCE_DIR}/include/jacc/version.hpp.in"
    "${PROJECT_BINARY_DIR}/generated/jacc/version.hpp"
    @ONLY
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(jacc 
    src/main.cpp
    src/core/jacc.cpp
    src/cli/argument_parser.cpp
    src/cli/cli.cpp
    src/project/project.cpp
    src/project/c_projects.cpp
    src/project/cpp_projects.cpp
    src/plataform/linux.cpp
    src/plataform/common/environment.cpp
    src/process/process.cpp
)

target_include_directories(jacc
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
        ${PROJECT_BINARY_DIR}/generated
)

find_package(LibArchive REQUIRED)

target_link_libraries(jacc
    PRIVATE
    LibArchive::LibArchive
)

# Tests

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(tests)
endif()