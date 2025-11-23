/**
 * @file LoginWindow.cpp
 * @brief Implementación del login.
 */

#include "LoginWindow.h"
#include "ui_login.h"
#include "DatabaseManager.h"
#include <QSqlQuery>
#include <QDebug>

LoginWindow::LoginWindow(QWidget *parent)
    : QDialog(parent), ui(new Ui::LoginWindow)
{
    ui->setupUi(this);
}

LoginWindow::~LoginWindow()
{
    delete ui;
}

void LoginWindow::on_loginButton_clicked()
{
    QString u = ui->usernameField->text();
    QString p = ui->passwordField->text();

    QSqlQuery q;
    q.prepare("SELECT id, password_hash FROM users WHERE username=?");
    q.addBindValue(u);
    q.exec();

    if (q.next()) {
        int id = q.value(0).toInt();
        QString hash = q.value(1).toString();

        if (hash == p) {
            emit loginSuccess(id, u);
            close();
            return;
        }
    }

    ui->statusLabel->setText("Usuario o contraseña incorrectos");
}
