#include <QApplication>
#include "mainwindow.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    app.setApplicationName("Bus Route Tracker");
    app.setApplicationVersion("1.0");

    MainWindow window;
    window.show();

    return app.exec();
}
