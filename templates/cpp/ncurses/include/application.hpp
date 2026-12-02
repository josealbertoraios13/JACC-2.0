#ifndef NCURSES_APPLICATION_HPP
#define NCURSES_APPLICATION_HPP

#include <ncurses.h>

class Application
{
    public:
        Application();
        ~Application();

        int init();
    private:
        const int HEIGHT = 10;
        const int WIDTH = 30; 

        WINDOW *m_win;

        static WINDOW *create_win(int height, int width, int start_x, int start_y);
        static void destroy_win(WINDOW *local_win);
};
#endif
