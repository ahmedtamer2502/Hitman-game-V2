#pragma once
#include <SFML/Graphics.hpp>

class Button : public sf::Transformable, public sf::Drawable
{
public:
    Button(int width, int height);

    void detectClick();
    void onClick();
    bool inButtonArea();

private:
    void draw(sf::RenderTarget &target, sf::RenderStates states) const override;
    sf::RectangleShape rect;
    sf::Vector2f size;
    int width;
    int height;
};