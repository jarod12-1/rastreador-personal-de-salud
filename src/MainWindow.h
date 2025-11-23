/**
 * @file MainWindow.h
 * @brief Ventana principal del sistema.
 */

#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSqlTableModel>
#include "ui_mainwindow.h"

/**
 * @class MainWindow
 * @brief Muestra los registros del usuario y las opciones principales.
 */
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(int userId, QString username, QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_addRecordButton_clicked();
    void on_exportButton_clicked();
    void on_chartButton_clicked();

private:
    Ui::MainWindow *ui; ///< Interfaz Qt.
    QSqlTableModel *model; ///< Modelo para mostrar los registros.
    int m_userId; ///< ID del usuario activo.
};

#endif
