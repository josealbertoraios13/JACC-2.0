#include "include/jacc/core/jacc.hpp"
#include "include/jacc/cli/argument_parser.hpp"
#include "include/jacc/cli/command.hpp"
#include "include/jacc/core/project_creator.hpp"

void JACC::run(int argc, char* argv[]) {
    auto [command, projectName] = ArgumentParser::execute(argc, argv);

    if (command == JACCCommand::HELP || command == JACCCommand::VERSION || command == JACCCommand::UNKNOWN) {
        Command::execute(command);
        return;
    }

    try
    {
        ProjectCreator::createProject(command, projectName);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}