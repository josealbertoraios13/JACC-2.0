cmake_minimum_required(VERSION 3.16)
project(my_project LANGUAGES C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(PkgConfig REQUIRED)

pkg_check_modules(GTK3 REQUIRED IMPORTED_TARGET gtk+-3.0)

add_executable(my_project 
    src/main.c
    src/main_window.c)

target_include_directories(my_project PRIVATE ${CMAKE_SOURCE_DIR}/include)

target_link_libraries(my_project PRIVATE PkgConfig::GTK3)
