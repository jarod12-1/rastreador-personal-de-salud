/********************************************************************************
** Form generated from reading UI file 'login.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_LoginWindow
{
public:
    QFormLayout *formLayout;
    QLabel *label;
    QLineEdit *usernameField;
    QLabel *label_2;
    QLineEdit *passwordField;
    QPushButton *loginButton;
    QLabel *statusLabel;

    void setupUi(QDialog *LoginWindow)
    {
        if (LoginWindow->objectName().isEmpty())
            LoginWindow->setObjectName(QString::fromUtf8("LoginWindow"));
        LoginWindow->resize(745, 484);
        formLayout = new QFormLayout(LoginWindow);
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        label = new QLabel(LoginWindow);
        label->setObjectName(QString::fromUtf8("label"));

        formLayout->setWidget(0, QFormLayout::LabelRole, label);

        usernameField = new QLineEdit(LoginWindow);
        usernameField->setObjectName(QString::fromUtf8("usernameField"));

        formLayout->setWidget(1, QFormLayout::LabelRole, usernameField);

        label_2 = new QLabel(LoginWindow);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        formLayout->setWidget(2, QFormLayout::LabelRole, label_2);

        passwordField = new QLineEdit(LoginWindow);
        passwordField->setObjectName(QString::fromUtf8("passwordField"));
        passwordField->setEchoMode(QLineEdit::EchoMode::Password);

        formLayout->setWidget(3, QFormLayout::LabelRole, passwordField);

        loginButton = new QPushButton(LoginWindow);
        loginButton->setObjectName(QString::fromUtf8("loginButton"));

        formLayout->setWidget(4, QFormLayout::LabelRole, loginButton);

        statusLabel = new QLabel(LoginWindow);
        statusLabel->setObjectName(QString::fromUtf8("statusLabel"));

        formLayout->setWidget(5, QFormLayout::LabelRole, statusLabel);


        retranslateUi(LoginWindow);

        QMetaObject::connectSlotsByName(LoginWindow);
    } // setupUi

    void retranslateUi(QDialog *LoginWindow)
    {
        LoginWindow->setWindowTitle(QApplication::translate("LoginWindow", "Dialog", nullptr));
        label->setText(QApplication::translate("LoginWindow", "Usuario:", nullptr));
        usernameField->setText(QString());
        label_2->setText(QApplication::translate("LoginWindow", "Contrase\303\261a:", nullptr));
        passwordField->setText(QString());
        loginButton->setText(QApplication::translate("LoginWindow", "Iniciar Sesi\303\263n", nullptr));
        statusLabel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class LoginWindow: public Ui_LoginWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
