/**
 * @file User.cpp
 * @brief Implementación de la clase User.
 */

#include "User.h"

/**
 * @brief Constructor por defecto o parametrizado.
 * @param i ID del usuario.
 * @param name Nombre del usuario.
 *
 * Esta clase es realmente un simple contenedor de datos, pero se deja definida
 * para futuras extensiones (validaciones, perfiles, roles, etc.).
 */
User::User(int i, QString name) : id(i), username(name) {}
