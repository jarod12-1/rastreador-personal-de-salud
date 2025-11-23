/**
 * @file CSVExporter.h
 * @brief Clase encargada de exportar registros a un archivo CSV.
 */

#ifndef CSVEXPORTER_H
#define CSVEXPORTER_H

#include <QString>
#include <QVector>

class HealthRecord;

/**
 * @class CSVExporter
 * @brief Utilidad estática para exportar datos a CSV.
 */
class CSVExporter {
public:
    /**
     * @brief Exporta registros a un archivo CSV.
     * @param records Vector de registros.
     * @param path Ruta donde guardar el archivo.
     * @return true si todo salió bien.
     */
    static bool exportRecords(const QVector<HealthRecord> &records, const QString &path);
};

#endif
