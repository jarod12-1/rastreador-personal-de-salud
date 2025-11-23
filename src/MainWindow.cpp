/**
 * @file MainWindow.cpp
 * @brief Implementación de la ventana principal.
 */

#include "MainWindow.h"
#include "ChartWindow.h"
#include "ui_mainwindow.h"
#include "AddRecordDialog.h"
#include "CSVExporter.h"
#include "HealthRecord.h"
#include <QFileDialog>
#include <QSqlRecord>

MainWindow::MainWindow(int userId, QString username, QWidget *parent)
    : QMainWindow(parent),
      ui(new Ui::MainWindow),
      m_userId(userId)
{
    ui->setupUi(this);

    ui->welcomeLabel->setText("Bienvenido, " + username);

    model = new QSqlTableModel(this);
    model->setTable("health_records");
    model->setFilter("user_id=" + QString::number(m_userId));
    model->select();

    ui->recordsTable->setModel(model);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_addRecordButton_clicked()
{
    AddRecordDialog dlg(m_userId, this);
    dlg.exec();
    model->select();
}

void MainWindow::on_exportButton_clicked()
{
    QString path = QFileDialog::getSaveFileName(this, "Exportar CSV", "", "CSV (*.csv)");
    if (path.isEmpty()) return;

    QVector<HealthRecord> records;

    for (int i = 0; i < model->rowCount(); i++) {
        QSqlRecord rec = model->record(i);

        HealthRecord r(m_userId);
        r.datetime = rec.value("datetime").toString();
        r.weight = rec.value("weight").toDouble();
        r.blood_pressure = rec.value("blood_pressure").toDouble();
        r.glucose = rec.value("glucose").toDouble();

        records.push_back(r);
    }

    CSVExporter::exportRecords(records, path);
}

void MainWindow::on_chartButton_clicked() {
    ChartWindow *chart = new ChartWindow(m_userId, this);
    chart->exec();
}
