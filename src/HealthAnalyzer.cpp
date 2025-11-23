/**
 * @file HealthAnalyzer.cpp
 * @brief Implementación de funciones analíticas para registros de salud.
 */

#include "HealthAnalyzer.h"

/**
 * @brief Calcula el promedio de presión arterial.
 */
double HealthAnalyzer::averagePressure(const QVector<HealthRecord> &records) {
    if (records.isEmpty()) return 0.0;

    double sum = 0;
    for (const auto &r : records)
        sum += r.blood_pressure;

    return sum / records.size();
}

/**
 * @brief Calcula el promedio de peso.
 */
double HealthAnalyzer::averageWeight(const QVector<HealthRecord> &records) {
    if (records.isEmpty()) return 0.0;

    double sum = 0;
    for (const auto &r : records)
        sum += r.weight;

    return sum / records.size();
}

/**
 * @brief Calcula el promedio de glucosa.
 */
double HealthAnalyzer::averageGlucose(const QVector<HealthRecord> &records) {
    if (records.isEmpty()) return 0.0;

    double sum = 0;
    for (const auto &r : records)
        sum += r.glucose;

    return sum / records.size();
}
