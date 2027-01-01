#include "EventHandler.h"
#include <iostream>
#include "Button.h"
#include "Globals.h"

void EventHandler::gameLoop()
{
    // declare mouse position variable
    sf::Vector2i mousePos;

    sf::CircleShape shape(100.f);
    shape.setFillColor(sf::Color::Green);

    int frameCount;
    Button btn(100, 100);

    while (Globals::window.isOpen())
    {
        // update mouse position each frame
        mousePos = sf::Mouse::getPosition(Globals::window);

        while (const std::optional event = Globals::window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                Globals::window.close();
            if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
            {
                std::cout << "left" << std::endl;
            }
        }

        btn.detectClick();
        // std::cout << "Frame " << frameCount++ << std::endl;

        Globals::window.clear();
        Globals::window.draw(btn);
        Globals::window.display();
    }
}