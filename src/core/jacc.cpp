#include "jacc/core/jacc.hpp"

#include <cstdlib>
#include <exception>
#include <iostream>

#include "jacc/cli/argument_parser.hpp"
#include "jacc/cli/cli.hpp"
#include "jacc/project/project.hpp"

namespace {
    bool isInformationCommand(JACCCommand command) {
        return command == JACCCommand::HELP || command == JACCCommand::VERSION;
    }
}

int JACC::run(int argc, char* argv[]) {
    try {
        ParsedArguments parsedArgs = ArgumentParser::parser(argc, argv);

        if (parsedArgs.command == JACCCommand::UNKNOWN) {
            CLI::execute(parsedArgs.command);
            return EXIT_FAILURE;
        }

        if (isInformationCommand(parsedArgs.command)) {
            CLI::execute(parsedArgs.command);
        } else { 
            Project::create(parsedArgs.command, parsedArgs.language, parsedArgs.projectName);
        }

        return EXIT_SUCCESS;

    } catch (const std::exception& exception) {
        std::cerr << "Error: " << exception.what() << '\n';
        return EXIT_FAILURE;
    }
}