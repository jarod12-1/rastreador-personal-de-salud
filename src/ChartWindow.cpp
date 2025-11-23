/**
 * @file ChartWindow.cpp
 * @brief Implementación del gráfico de evolución del peso.
 */

#include "ChartWindow.h"
#include "DatabaseManager.h"
#include <QtCharts/QChart>
#include <QtCharts/QLineSeries>
#include <QtCharts/QValueAxis>
#include <QtCharts/QDateTimeAxis>
#include <QSqlQuery>
#include <QVBoxLayout>
#include <QDateTime>

ChartWindow::ChartWindow(int userId, QWidget *parent)
    : QDialog(parent), m_userId(userId)
{
    setWindowTitle("Gráfico de Peso");
    resize(600, 400);

    QVBoxLayout *layout = new QVBoxLayout(this);
    QLineSeries *series = new QLineSeries();

    QSqlQuery q(DatabaseManager::instance().db());
    q.prepare("SELECT datetime, weight FROM health_records WHERE user_id = ? ORDER BY datetime ASC");
    q.addBindValue(m_userId);

    if (q.exec()) {
        while (q.next()) {
            QString dtString = q.value(0).toString();
            double weight = q.value(1).toDouble();

            QDateTime dt = QDateTime::fromString(dtString, "yyyy-MM-dd hh:mm");
            series->append(dt.toMSecsSinceEpoch(), weight);
        }
    }

    QChart *chart = new QChart();
    chart->addSeries(series);
    chart->setTitle("Evolución del peso");

    QDateTimeAxis *axisX = new QDateTimeAxis();
    axisX->setFormat("dd/MM hh:mm");
    axisX->setTitleText("Fecha");
    chart->addAxis(axisX, Qt::AlignBottom);
    series->attachAxis(axisX);

    QValueAxis *axisY = new QValueAxis();
    axisY->setTitleText("Peso (kg)");
    axisY->setLabelFormat("%.1f");
    axisY->setTickCount(8);
    chart->addAxis(axisY, Qt::AlignLeft);
    series->attachAxis(axisY);

    QChartView *chartView = new QChartView(chart);
    chartView->setRenderHint(QPainter::Antialiasing);
    layout->addWidget(chartView);
}