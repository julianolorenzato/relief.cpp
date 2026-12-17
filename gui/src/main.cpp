/**
 * @file main.cpp
 * @brief Application entry point: creates the Qt application and the main window.
 */
#include <QApplication>
#include <QSurfaceFormat>
#include "gui/mainwindow.h"
#include <iostream>

int main(int argc, char* argv[]) {
    // Disable vsync so the viewports' FPS readout isn't capped at the monitor's refresh rate.
    // Must be set before the QApplication (and any GL context) is created.
    QSurfaceFormat fmt = QSurfaceFormat::defaultFormat();
    fmt.setSwapInterval(0);
    QSurfaceFormat::setDefaultFormat(fmt);

    QApplication app(argc, argv);

    std::cout << "Starting GUI...\n\n";

    MainWindow window;
    window.show();

    return app.exec();
}
