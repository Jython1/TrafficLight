#ifndef TRAFFICLIGHTVIEWMODEL_H
#define TRAFFICLIGHTVIEWMODEL_H

#include <QObject>
#include <QTimer>
#include "trafficlightmodel.h"

/**
 * @brief Bridge between the traffic light logic and QML interface.
 *
 * Exposes the traffic light state to QML via Q_PROPERTY and provides
 * automatic switching functionality with a countdown timer.
 */
class TrafficLightViewModel : public QObject
{
    Q_OBJECT

    /**
     * @brief Current color of the traffic light as an integer.
     *
     * Values: 0 = Red, 1 = Yellow, 2 = Green.
     * QML can bind to this property to update the UI automatically.
     */
    Q_PROPERTY(int currentColor READ currentColor NOTIFY colorChanged)

    /**
     * @brief Seconds left before the next color change.
     *
     * Counts down from 10 to 0. When reaches 0, the color switches.
     */
    Q_PROPERTY(int timeLeft READ timeLeft NOTIFY timeLeftChanged)

public:
    explicit TrafficLightViewModel(QObject *parent = nullptr);

    /**
     * @brief Returns the current color as integer.
     * @return 0 = Red, 1 = Yellow, 2 = Green.
     */
    int currentColor() const;

    /**
     * @brief Returns the seconds left before next switch.
     * @return Number of seconds (10 to 0).
     */
    int timeLeft() const;

    /**
     * @brief Manually switches to the next color.
     *
     * Resets the timer to 10 seconds. Can be called from QML.
     */
    Q_INVOKABLE void nextColor();

signals:
    /**
     * @brief Emitted when the color changes.
     */
    void colorChanged();

    /**
     * @brief Emitted when the timer value changes.
     */
    void timeLeftChanged();

private slots:
    void onTimerTimeout();

private:
    TrafficLightModel m_model;
    QTimer m_timer;
    int m_currentColor;
    int m_timeLeft;

    void updateCurrentColor();
};

#endif // TRAFFICLIGHTVIEWMODEL_H
