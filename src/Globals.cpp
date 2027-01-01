#include "Globals.h"

// initialising global variables
sf::RenderWindow Globals::window(sf::VideoMode({800, 600}), "Hitman");
std::optional<sf::Event> Globals::event;