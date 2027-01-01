#pragma once
#include <SFML/Graphics.hpp>
#include <optional>

class Globals
{
public:
    static sf::RenderWindow window;
    static std::optional<sf::Event> event;
};