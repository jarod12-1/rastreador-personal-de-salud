#ifndef HEALTHANALYZER_H
#define HEALTHANALYZER_H

#include <QVector>
#include "HealthRecord.h"

/**
 * @class HealthAnalyzer
 * @brief Clase encargada de realizar cálculos y análisis de los registros de salud.
 *
 * Esta clase no maneja interfaz ni base de datos. Solo recibe datos ya cargados
 * y calcula métricas útiles como promedios.
 */
class HealthAnalyzer {
public:

    /**
     * @brief Calcula el promedio de los valores de presión arterial.
     * @param records Vector de registros de salud.
     * @return Promedio de presión arterial. Si no hay datos, retorna 0.
     */
    static double averagePressure(const QVector<HealthRecord> &records);

    /**
     * @brief Calcula el promedio de peso.
     * @param records Vector de registros.
     * @return Promedio de peso en kg.
     */
    static double averageWeight(const QVector<HealthRecord> &records);

    /**
     * @brief Calcula el promedio de glucosa.
     * @param records Vector de registros.
     * @return Promedio de glucosa.
     */
    static double averageGlucose(const QVector<HealthRecord> &records);
};

#endif
