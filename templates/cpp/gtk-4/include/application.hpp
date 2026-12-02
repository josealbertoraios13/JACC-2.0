#ifndef GTKMM4_APPLICATION_HPP
#define GTKMM4_APPLICATION_HPP

#include <gtkmm/button.h>
#include <gtkmm/box.h>
#include <gtkmm/window.h>

class Application : public Gtk::Window
{
    public:
        Application();
        ~Application() override;

    protected:
        const int MARGIN = 20;

        //Signal handlers:
        void on_button_clicked();

        //Member widgets:
        Gtk::Button m_button;
        Gtk::Box m_box;

};
#endif
