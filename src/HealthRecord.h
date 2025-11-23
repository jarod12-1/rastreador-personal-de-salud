#ifndef HEALTHRECORD_H
#define HEALTHRECORD_H

#include <QString>

/**
 * @class HealthRecord
 * @brief Representa un registro de salud asociado a un usuario.
 *
 * Esta clase almacena los datos básicos de salud que se registran desde
 * la interfaz: peso, presión arterial, nivel de glucosa y fecha/hora.
 */
class HealthRecord {
public:

    int id;                 ///< ID del registro en la base de datos.
    int user_id;            ///< ID del usuario propietario.
    QString datetime;       ///< Fecha y hora del registro.
    double weight;          ///< Peso en kg.
    double blood_pressure;  ///< Presión arterial.
    double glucose;         ///< Nivel de glucosa.

    /**
     * @brief Construye un registro para un usuario.
     * @param uid ID del usuario propietario.
     */
    HealthRecord(int uid = -1);
};

#endif
