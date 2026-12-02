#include "application.hpp"
#include <gtkmm/application.h>

int main(int argc, char* argv[]){
    auto app = Gtk::Application::create("org.gtkmm.example");

    Application win;
    //Shows the window and returns when it is closed.
    return app->run(win);
}
