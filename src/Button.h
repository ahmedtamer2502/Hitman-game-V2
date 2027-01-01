#pragma once
#include <SFML/Graphics.hpp>

class Button : public sf::Transformable, public sf::Drawable
{
public:
    Button(int width, int height);

    void detectClick();
    virtual void onClick();
    bool inButtonArea();
    sf::RectangleShape rect;

private:
    void draw(sf::RenderTarget &target, sf::RenderStates states) const override;
    sf::Vector2f size;
    int width;
    int height;
};