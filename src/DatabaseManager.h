/**
 * @file DatabaseManager.h
 * @brief Singleton para manejar la conexión SQLite del sistema.
 */

#ifndef DATABASEMANAGER_H
#define DATABASEMANAGER_H

#include <QString>
#include <QSqlDatabase>

/**
 * @class DatabaseManager
 * @brief Administra la conexión a la base de datos SQLite.
 *
 * Implementado como Singleton.
 */
class DatabaseManager {
public:

    /**
     * @brief Obtiene la instancia global del manejador de base de datos.
     */
    static DatabaseManager& instance();

    /**
     * @brief Conecta a una base de datos SQLite.
     * @param path Ruta al archivo .db.
     * @return true si la conexión fue exitosa.
     */
    bool connect(const QString &path);

    /**
     * @brief Crea las tablas necesarias si no existen.
     */
    bool initialize();

    /**
     * @brief Obtiene el objeto QSqlDatabase.
     */
    QSqlDatabase db();

private:
    DatabaseManager() = default; ///< Constructor privado (Singleton)
    QSqlDatabase m_db; ///< Objeto de conexión SQLite.
};

#endif
