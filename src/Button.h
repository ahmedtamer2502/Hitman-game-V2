#pragma once
#include <SFML/Graphics.hpp>

// button parent class

class Button : public sf::Transformable, public sf::Drawable
{
public:
    Button(int width, int height);

    // button clicking
    void detectClick();
    bool inButtonArea();
    // overridable onClick call
    virtual void onClick();

    void setFillColor(sf::Color color);

private:
    void draw(sf::RenderTarget &target, sf::RenderStates states) const override;
    sf::Vector2f size;
    sf::RectangleShape rect;
    int width;
    int height;
};