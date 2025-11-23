/**
 * @file main.cpp
 * @brief Punto de entrada de la aplicación.
 */

#include <QApplication>
#include "LoginWindow.h"
#include "DatabaseManager.h"
#include "MainWindow.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    DatabaseManager::instance().connect("db/health.db");
    DatabaseManager::instance().initialize();

    LoginWindow login;

    QObject::connect(&login, &LoginWindow::loginSuccess,
                     [&](int userId, const QString &username){
        MainWindow *w = new MainWindow(userId, username);
        w->show();
    });

    login.show();
    return app.exec();
}
