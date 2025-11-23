/********************************************************************************
** Form generated from reading UI file 'addrecord.ui'
**
** Created by: Qt User Interface Compiler version 5.12.8
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDRECORD_H
#define UI_ADDRECORD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_AddRecordDialog
{
public:
    QFormLayout *formLayout;
    QDateTimeEdit *dateTimeField;
    QDoubleSpinBox *weightField;
    QDoubleSpinBox *pressureField;
    QDoubleSpinBox *glucoseField;
    QPushButton *saveButton;

    void setupUi(QDialog *AddRecordDialog)
    {
        if (AddRecordDialog->objectName().isEmpty())
            AddRecordDialog->setObjectName(QString::fromUtf8("AddRecordDialog"));
        AddRecordDialog->resize(400, 300);
        formLayout = new QFormLayout(AddRecordDialog);
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        dateTimeField = new QDateTimeEdit(AddRecordDialog);
        dateTimeField->setObjectName(QString::fromUtf8("dateTimeField"));

        formLayout->setWidget(0, QFormLayout::LabelRole, dateTimeField);

        weightField = new QDoubleSpinBox(AddRecordDialog);
        weightField->setObjectName(QString::fromUtf8("weightField"));
        weightField->setDecimals(1);
        weightField->setMaximum(300.000000000000000);

        formLayout->setWidget(1, QFormLayout::LabelRole, weightField);

        pressureField = new QDoubleSpinBox(AddRecordDialog);
        pressureField->setObjectName(QString::fromUtf8("pressureField"));
        pressureField->setDecimals(1);
        pressureField->setMaximum(300.000000000000000);

        formLayout->setWidget(2, QFormLayout::LabelRole, pressureField);

        glucoseField = new QDoubleSpinBox(AddRecordDialog);
        glucoseField->setObjectName(QString::fromUtf8("glucoseField"));
        glucoseField->setDecimals(1);
        glucoseField->setMaximum(1000.000000000000000);

        formLayout->setWidget(3, QFormLayout::LabelRole, glucoseField);

        saveButton = new QPushButton(AddRecordDialog);
        saveButton->setObjectName(QString::fromUtf8("saveButton"));

        formLayout->setWidget(4, QFormLayout::LabelRole, saveButton);


        retranslateUi(AddRecordDialog);

        QMetaObject::connectSlotsByName(AddRecordDialog);
    } // setupUi

    void retranslateUi(QDialog *AddRecordDialog)
    {
        AddRecordDialog->setWindowTitle(QApplication::translate("AddRecordDialog", "Dialog", nullptr));
        dateTimeField->setDisplayFormat(QApplication::translate("AddRecordDialog", "yyyy-MM-dd hh:mm", nullptr));
        saveButton->setText(QApplication::translate("AddRecordDialog", "Guardar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AddRecordDialog: public Ui_AddRecordDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDRECORD_H
