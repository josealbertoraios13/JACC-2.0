#include "application.hpp"

Application::Application() = default;

Application::~Application(){
    destroy_win(m_win);
}

int Application::init(){
    // Initialize the ncurses library
    initscr();            

    const int START_X = (COLS - WIDTH) / 2;
    const int START_Y = (LINES - HEIGHT) / 2;
    
    // Optional input/output settings
    raw();                // Disable line buffering (pick up keystrokes instantly).
    keypad(stdscr, TRUE); // Enables special keys (F1, arrow keys, etc.)
    noecho();             // It does not display what the user types on the screen.
    curs_set(0);

        // Text rendering
    // printw works like printf, but for ncurses.
    printw("Press any key to exit...");
    
    // Update the physical screen to show what's in the buffer.
    refresh();   

    m_win = create_win(HEIGHT, WIDTH, START_X, START_Y);

    // Waiting for user input.
    getch();              

    destroy_win(m_win);

    // Exit ncurses mode and restore the terminal.
    return endwin();           
}

WINDOW* Application::create_win(int height, int width, int start_x, int start_y){
    WINDOW *local_win;

    local_win = newwin(height, width, start_y, start_x);
    box(local_win, 0, 0);

    const int TXT_POS_X = 4;
    const int TXT_POS_Y = 8;

    mvwprintw(local_win, TXT_POS_X, TXT_POS_Y, "Hello, World!");

    wrefresh(local_win);

    return local_win;
}

void Application::destroy_win(WINDOW *local_win){
    wborder (local_win, ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ');
    wrefresh(local_win);
    delwin(local_win);
}
