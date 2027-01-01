#include "Button.h"
#include <iostream>
#include "Globals.h"

// button constructor
Button::Button(int width, int height) : rect(sf::Vector2f(width, height))
{
    rect.setFillColor(sf::Color::Green);
    rect.setOutlineThickness(2.f);
    rect.setOutlineColor(sf::Color::White);
    this->width = width;
    this->height = height;
}

// sets the buttons color
void Button::setFillColor(sf::Color color)
{
    rect.setFillColor(color);
}

// checks if the click is in the button area
bool Button::inButtonArea()
{
    sf::Vector2i mousePos = sf::Mouse::getPosition(Globals::window);
    int initialX = getPosition().x;
    int initialY = getPosition().y;
    int finalX = initialX + width;
    int finalY = initialY + height;

    if (
        mousePos.x >= initialX && mousePos.x <= finalX &&
        mousePos.y >= initialY && mousePos.y <= finalY)
    {
        return true;
    }
    else
    {
        return false;
    }
}

// detects if the button was clicked
void Button::detectClick()
{

    if (const auto *mouseEvent = Globals::event->getIf<sf::Event::MouseButtonPressed>())
    {
        if (mouseEvent->button == sf::Mouse::Button::Left && inButtonArea())
            onClick();
    }
}

// test function can be overridden in child class
void Button::onClick()
{
    std::cout << "Clicked" << std::endl;
}

// the required draw function
void Button::draw(sf::RenderTarget &target, sf::RenderStates states) const
{
    states.transform *= getTransform();
    target.draw(rect, states);
}
