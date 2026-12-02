#include "application.hpp"
#include <iostream>

Application::Application() : m_button("Hello World"), m_box(Gtk::Orientation::VERTICAL)   // creates a new button with label "Hello World".
{
  // Sets the margin around the box.
  m_box.set_margin(MARGIN);

  // When the button receives the "clicked" signal, it will call the
  // on_button_clicked() method defined below.
  m_button.signal_clicked().connect(sigc::mem_fun(*this,
              &Application::on_button_clicked));

  // This packs the button into the Window (a container).
  m_box.append(m_button);

  set_child(m_box);
}

Application::~Application() = default;

void Application::on_button_clicked()
{
  std::cout << "Hello World" << std::endl;
}
