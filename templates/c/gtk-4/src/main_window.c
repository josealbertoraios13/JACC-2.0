#include <stdio.h>
#include "main_window.h"

static void on_button_clicked(GtkWidget *button){
    printf("Hello, World!\n");
}

void on_activate(GtkApplication *app){
    GtkWidget *window = gtk_application_window_new(app);

    GtkWidget *button = gtk_button_new_with_label("Hello, World");
    g_signal_connect(button, "clicked", G_CALLBACK(on_button_clicked), NULL);

    gtk_window_set_child(GTK_WINDOW(window), button);
    gtk_window_present(GTK_WINDOW(window));
}
