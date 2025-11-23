/**
 * @file AddRecordDialog.h
 * @brief Diálogo para agregar un registro de salud.
 *
 * Esta clase permite al usuario ingresar un nuevo registro con fecha,
 * peso, presión arterial y glucosa. Guarda los datos en la base de datos SQLite.
 */

#ifndef ADDRECORDDIALOG_H
#define ADDRECORDDIALOG_H

#include <QDialog>
#include "ui_addrecord.h"

/**
 * @class AddRecordDialog
 * @brief Ventana que permite agregar un registro de salud para un usuario.
 */
class AddRecordDialog : public QDialog
{
    Q_OBJECT

public:
    /**
     * @brief Constructor del diálogo.
     * @param userId ID del usuario al que pertenece el registro.
     * @param parent Widget padre.
     */
    explicit AddRecordDialog(int userId, QWidget *parent = nullptr);

    /**
     * @brief Destructor.
     */
    ~AddRecordDialog();

private slots:
    /**
     * @brief Slot ejecutado al hacer clic en "Guardar".
     *
     * Inserta el registro en la base de datos y cierra el diálogo.
     */
    void on_saveButton_clicked();

private:
    Ui::AddRecordDialog *ui; ///< Interfaz gráfica generada por Qt.
    int m_userId; ///< ID del usuario dueño del registro.
};

#endif
