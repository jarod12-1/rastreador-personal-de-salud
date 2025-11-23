/**
 * @file HealthRecord.cpp
 * @brief Implementación de la clase HealthRecord.
 */

#include "HealthRecord.h"

/**
 * @brief Constructor de HealthRecord.
 * @param uid ID del usuario propietario del registro.
 *
 * Este objeto representa un registro de salud individual que luego será
 * almacenado en la base de datos y mostrado en la interfaz gráfica.
 */
HealthRecord::HealthRecord(int uid)
    : id(-1),
      user_id(uid),
      weight(0),
      blood_pressure(0),
      glucose(0)
{
}
