/**
 * @file User.h
 * @brief Representa un usuario del sistema.
 */

#ifndef USER_H
#define USER_H

#include <QString>

/**
 * @class User
 * @brief Modelo simple para contener información del usuario.
 */
class User {
public:
    int id; ///< ID del usuario.
    QString username; ///< Nombre de usuario.

    User(int i = -1, QString name = "");
};

#endif
