#pragma once

enum class JACCCommand {
    UNKNOWN,
    HELP,
    VERSION,
    CREATE_BASE,
    CREATE_NCURSES,
    CREATE_SDL,
    CREATE_OPENGL,
    CREATE_GTK3,
    CREATE_GTK4,
    CREATE_QT,
};

enum class JACCLanguage {
    UNKNOWN,
    C,
    CPP,
};

namespace JACC {
    int run(int argc, char* argv[]);
};