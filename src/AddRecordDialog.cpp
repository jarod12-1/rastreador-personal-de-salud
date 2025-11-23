/**
 * @file AddRecordDialog.cpp
 * @brief Implementación de la clase AddRecordDialog.
 */

#include "AddRecordDialog.h"
#include "ui_addrecord.h"
#include <QSqlQuery>

AddRecordDialog::AddRecordDialog(int userId, QWidget *parent)
    : QDialog(parent),
      ui(new Ui::AddRecordDialog),
      m_userId(userId)
{
    ui->setupUi(this);
    ui->dateTimeField->setDateTime(QDateTime::currentDateTime());
}

AddRecordDialog::~AddRecordDialog()
{
    delete ui;
}

void AddRecordDialog::on_saveButton_clicked()
{
    QSqlQuery q;

    q.prepare("INSERT INTO health_records (user_id, datetime, weight, blood_pressure, glucose)"
              " VALUES (?,?,?,?,?)");

    q.addBindValue(m_userId);
    q.addBindValue(ui->dateTimeField->dateTime().toString("yyyy-MM-dd hh:mm"));
    q.addBindValue(ui->weightField->value());
    q.addBindValue(ui->pressureField->value());
    q.addBindValue(ui->glucoseField->value());

    q.exec();
    accept();
}
