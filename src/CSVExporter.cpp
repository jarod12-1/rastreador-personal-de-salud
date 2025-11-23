/**
 * @file CSVExporter.cpp
 * @brief Implementación del exportador CSV.
 */

#include "CSVExporter.h"
#include "HealthRecord.h"
#include <QFile>
#include <QTextStream>

bool CSVExporter::exportRecords(const QVector<HealthRecord> &records, const QString &path) {
    QFile f(path);
    if (!f.open(QIODevice::WriteOnly)) return false;

    QTextStream out(&f);
    out << "datetime,weight,blood_pressure,glucose\n";

    for (const auto &r : records) {
        out << r.datetime << ","
            << r.weight << ","
            << r.blood_pressure << ","
            << r.glucose << "\n";
    }

    return true;
}

