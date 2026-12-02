#include "application.hpp"
#include <iostream>

Application::Application() : m_button("Hello World")   // creates a new button with label "Hello World".
{
  // When the button receives the "clicked" signal, it will call the
  // on_button_clicked() method defined below.
  m_button.signal_clicked().connect(sigc::mem_fun(*this,
              &Application::on_button_clicked));

  // This packs the button into the Window (a container).
  m_button_box.add(m_button);
  add(m_button_box);
  show_all_children();
}

Application::~Application() = default;

void Application::on_button_clicked()
{
    std::cout << "Hello, World!" << std::endl;
}
