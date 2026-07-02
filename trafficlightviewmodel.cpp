#include "trafficlightviewmodel.h"

TrafficLightViewModel::TrafficLightViewModel(QObject *parent)
    : QObject(parent)
    , m_currentColor(0)
    , m_timeLeft(10)
{
    m_timer.setInterval(1000);
    connect(&m_timer, &QTimer::timeout, this, &TrafficLightViewModel::onTimerTimeout);
    m_model.SetColor(TrafficLightModel::Color::Red);
    updateCurrentColor();
    m_timer.start();
}

int TrafficLightViewModel::currentColor() const
{
    return m_currentColor;
}

int TrafficLightViewModel::timeLeft() const
{
    return m_timeLeft;
}

void TrafficLightViewModel::nextColor()
{
    m_model.NextColor();
    updateCurrentColor();
    m_timeLeft = 10;
    emit colorChanged();
    emit timeLeftChanged();
}

void TrafficLightViewModel::onTimerTimeout()
{
    m_timeLeft--;

    if (m_timeLeft <= 0) {
        nextColor();
    } else {
        emit timeLeftChanged();
    }
}

void TrafficLightViewModel::updateCurrentColor()
{
    switch (m_model.GetCurrentColor()) {
    case TrafficLightModel::Color::Red:
        m_currentColor = 0;
        break;
    case TrafficLightModel::Color::Yellow:
        m_currentColor = 1;
        break;
    case TrafficLightModel::Color::Green:
        m_currentColor = 2;
        break;
    }
}
