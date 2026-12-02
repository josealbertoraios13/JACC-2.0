#ifndef GTKMM3_APPLICATION_HPP
#define GTKMM3_APPLICATION_HPP

#include <gtkmm/window.h>
#include <gtkmm/buttonbox.h>
#include <gtkmm/button.h>

class Application : public Gtk::Window
{
    public:
        Application();
        ~Application() override;

    protected:
        // Signal handlers:
        void on_button_clicked();

        // Member widgets:
        Gtk::Button m_button;
        Gtk::ButtonBox m_button_box;
};
#endif
