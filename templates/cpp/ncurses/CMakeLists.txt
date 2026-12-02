cmake_minimum_required(VERSION 3.16)
project(my_project_ncurses LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(PkgConfig REQUIRED)

pkg_check_modules(NCURSES REQUIRED ncurses)

add_executable(my_project_ncurses 
    src/main.cpp
    src/application.cpp)

target_include_directories(my_project_ncurses PRIVATE ${CMAKE_SOURCE_DIR}/include)

target_include_directories(my_project_ncurses PRIVATE ${NCURSES_INCLUDE_DIRS})
target_link_libraries(my_project_ncurses PRIVATE ${NCURSES_LIBRARIES})
