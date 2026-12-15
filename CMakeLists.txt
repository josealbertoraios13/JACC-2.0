cmake_minimum_required(VERSION 3.16)
project(jacc LANGUAGES CXX)

add_executable(jacc 
    src/main.cpp
    src/core/jacc.cpp
    src/cli/argument_parser.cpp
    src/cli/cli.cpp
    src/project/project.cpp
    src/plataform/linux.cpp
    src/process/process.cpp
)

target_include_directories(jacc PRIVATE ${CMAKE_SOURCE_DIR}/include)
