/**
 * @file DatabaseManager.cpp
 * @brief Implementación del gestor de base de datos.
 */

#include "DatabaseManager.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>

DatabaseManager& DatabaseManager::instance() {
    static DatabaseManager instance;
    return instance;
}

bool DatabaseManager::connect(const QString &path) {
    m_db = QSqlDatabase::addDatabase("QSQLITE");
    m_db.setDatabaseName(path);

    if (!m_db.open()) {
        qDebug() << "Error abriendo DB:" << m_db.lastError().text();
        return false;
    }
    return true;
}

bool DatabaseManager::initialize() {
    QSqlQuery q;

    q.exec("CREATE TABLE IF NOT EXISTS users ("
           "id INTEGER PRIMARY KEY AUTOINCREMENT,"
           "username TEXT UNIQUE,"
           "password_hash TEXT"
           ");");

    q.exec("CREATE TABLE IF NOT EXISTS health_records ("
           "id INTEGER PRIMARY KEY AUTOINCREMENT,"
           "user_id INTEGER,"
           "datetime TEXT,"
           "weight REAL,"
           "blood_pressure REAL,"
           "glucose REAL,"
           "FOREIGN KEY(user_id) REFERENCES users(id)"
           ");");

    return true;
}

QSqlDatabase DatabaseManager::db() {
    return m_db;
}

