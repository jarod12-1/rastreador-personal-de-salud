/**
 * @file ChartWindow.h
 * @brief Ventana de gráfico de evolución del peso.
 */

#ifndef CHARTWINDOW_H
#define CHARTWINDOW_H

#include <QDialog>
#include <QtCharts/QChartView>
#include <QtCharts/QLineSeries>

QT_CHARTS_USE_NAMESPACE

/**
 * @class ChartWindow
 * @brief Muestra la evolución del peso del usuario en un gráfico.
 */
class ChartWindow : public QDialog {
    Q_OBJECT
public:
    /**
     * @brief Constructor del gráfico.
     * @param userId ID del usuario.
     * @param parent Widget padre.
     */
    explicit ChartWindow(int userId, QWidget *parent = nullptr);

private:
    int m_userId; ///< ID del usuario dueño de los datos.
};

#endif
