#include <gtest/gtest.h>
#include <iostream>
#include <sstream>

#include "jacc/version.hpp.in"
#include "jacc/cli/cli.hpp"

namespace{
    class CLITest: public::testing::Test {
        protected:
            std::stringstream output;
            std::streambuf* originalBuffer;

            void SetUp() override {
                originalBuffer = std::cout.rdbuf();
                std::cout.rdbuf(output.rdbuf());
            }

            void TearDown() override {
                std::cout.rdbuf(originalBuffer);
            }
    };
}

TEST_F(CLITest, DisplayHelpShouldPrintUsage) { 
    CLI::execute(JACCCommand::HELP);

    EXPECT_NE(output.str().find("Usage:"), std::string::npos);
    EXPECT_NE(output.str().find("jacc:"), std::string::npos);

    EXPECT_NE(output.str().find("Options:"), std::string::npos);
    EXPECT_NE(output.str().find("--version"), std::string::npos);
    EXPECT_NE(output.str().find("--help"), std::string::npos);
    EXPECT_NE(output.str().find("--c"), std::string::npos);

    EXPECT_NE(output.str().find("Languages:"), std::string::npos);
    EXPECT_NE(output.str().find("c"), std::string::npos);
    EXPECT_NE(output.str().find("cpp"), std::string::npos);

    EXPECT_NE(output.str().find("Projects:"), std::string::npos);
    EXPECT_NE(output.str().find("base"), std::string::npos);
    EXPECT_NE(output.str().find("opengl"), std::string::npos);
    EXPECT_NE(output.str().find("ncurses"), std::string::npos);

    EXPECT_NE(output.str().find("Examples:"), std::string::npos);
}

TEST_F(CLITest, DisplayVersionShouldPrintVersion) {
    CLI::execute(JACCCommand::VERSION);

    EXPECT_NE(output.str().find("version"), std::string::npos);
    EXPECT_NE(output.str().find(JACC_VERSION), std::string::npos);
}

TEST_F(CLITest, ExecuteUnknownCommandShouldThrowCorrectMessage) {
    try {
        CLI::execute(JACCCommand::UNKNOWN);

        FAIL() << "Expected std::invalid_argument";
    }catch (const std::invalid_argument& e) {
        EXPECT_NE(std::string(e.what()).find("Unknown command"), std::string::npos);
    }
}