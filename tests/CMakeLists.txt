include(FetchContent)

FetchContent_Declare(
    googletest 
    URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
)

FetchContent_MakeAvailable(googletest)

# Treat GoogleTest as a system dependency
set_property(TARGET gtest PROPERTY SYSTEM ON)
set_property(TARGET gtest_main PROPERTY SYSTEM ON)

add_executable(jacc_tests
    cli/argument_parser_tests.cpp
    ${PROJECT_SOURCE_DIR}/src/cli/argument_parser.cpp
)

target_include_directories(jacc_tests
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

target_link_libraries(jacc_tests
    PRIVATE
        GTest::gtest_main
)

include(GoogleTest)

gtest_discover_tests(jacc_tests)