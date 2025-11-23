/**
 * @file LoginWindow.h
 * @brief Ventana de inicio de sesión.
 */

#ifndef LOGINWINDOW_H
#define LOGINWINDOW_H

#include <QDialog>
#include "ui_login.h"

/**
 * @class LoginWindow
 * @brief Permite que el usuario inicie sesión.
 */
class LoginWindow : public QDialog {
    Q_OBJECT
public:
    explicit LoginWindow(QWidget *parent = nullptr);
    ~LoginWindow();

private slots:
    /**
     * @brief Valida el usuario y contraseña ingresados.
     */
    void on_loginButton_clicked();

signals:
    /**
     * @brief Señal emitida cuando el login es exitoso.
     */
    void loginSuccess(int userId, const QString &username);

private:
    Ui::LoginWindow *ui; ///< Interfaz Qt.
};

#endif
