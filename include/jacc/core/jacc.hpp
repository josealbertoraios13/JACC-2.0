#pragma once

#include <iostream>

enum class JACCCommand {
    HELP,
    VERSION,
    CREATE_BASE,
    CREATE_NCURSES,
    CREATE_SDL,
    CREATE_OPENGL,
    CREATE_GTK3,
    CREATE_GTK4,
    CREATE_QT,
    UNKNOWN,
};

class JACC {
    public:
        static void run(int argc, char* argv[]);
};