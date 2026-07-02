#include "trafficlightmodel.h"

TrafficLightModel::TrafficLightModel()
    : m_currentColor(Color::Red)
{
}

TrafficLightModel::Color TrafficLightModel::GetCurrentColor() const
{
    return m_currentColor;
}

void TrafficLightModel::NextColor()
{
    switch (m_currentColor) {
    case Color::Red:
        m_currentColor = Color::Yellow;
        break;
    case Color::Yellow:
        m_currentColor = Color::Green;
        break;
    case Color::Green:
        m_currentColor = Color::Red;
        break;
    }
}

void TrafficLightModel::SetColor(Color color)
{
    m_currentColor = color;
}
