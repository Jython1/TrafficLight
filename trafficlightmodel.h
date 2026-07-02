#ifndef TRAFFICLIGHTMODEL_H
#define TRAFFICLIGHTMODEL_H

/**
 * @brief Core logic of a traffic light.
 *
 * Manages the current state and provides methods to switch between colors.
 * Independent of any UI framework.
 */
class TrafficLightModel
{
public:
    /**
     * @brief Available traffic light colors.
     */
    enum class Color {
        Red,
        Yellow,
        Green
    };

    /**
     * @brief Constructor. Initializes with Red color.
     */
    TrafficLightModel();

    /**
     * @brief Returns the current color.
     * @return Current Color value.
     */
    Color GetCurrentColor() const;

    /**
     * @brief Switches to the next color.
     *
     * Sequence: Red -> Yellow -> Green -> Red.
     */
    void NextColor();

    /**
     * @brief Sets a specific color manually.
     * @param color The color to set.
     */
    void SetColor(Color color);

private:
    Color m_currentColor; ///< Current state of the traffic light
};

#endif // TRAFFICLIGHTMODEL_H
