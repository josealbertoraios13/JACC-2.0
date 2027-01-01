cmake_minimum_required(VERSION 3.16)
project(my_project LANGUAGES CXX)

add_executable(my_project src/main.cpp)

target_include_directories(my_project PRIVATE ${CMAKE_SOURCE_DIR}/include)
