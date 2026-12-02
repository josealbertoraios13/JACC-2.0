#include "main_window.h"

int main(int argc, char *argv[]){
    GtkApplication * app = gtk_application_new("my.project.gtk4", G_APPLICATION_DEFAULT_FLAGS);

    g_signal_connect(app, "activate", G_CALLBACK(on_activate), NULL);
    return g_application_run(G_APPLICATION(app), argc, argv);
}
