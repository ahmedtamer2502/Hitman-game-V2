#pragma once
#include <SFML/Graphics.hpp>
#include <optional>

class Globals
{
public:
    // declaring global variables
    static sf::RenderWindow window;
    static std::optional<sf::Event> event;
};