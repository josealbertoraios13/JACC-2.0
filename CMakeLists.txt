cmake_minimum_required(VERSION 3.16)

project(jacc LANGUAGES CXX)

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
    src/process/process.cpp
)

target_include_directories(jacc PRIVATE ${CMAKE_SOURCE_DIR}/include)

# Tests

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(tests)
endif()