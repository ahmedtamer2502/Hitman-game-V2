#include "Button.h"
#include <iostream>

void Button::detectClick()
{
    if (sf::Mouse::isButtonPressed(sf::Mouse::Button::Left))
        onClick();
}

void Button::onClick()
{
    std::cout << "Clicked" << std::endl;
}

void Button::draw(sf::RenderTarget &target, sf::RenderStates states) const
{
    states.transform *= getTransform();
}
