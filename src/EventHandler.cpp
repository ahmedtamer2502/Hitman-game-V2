#include "EventHandler.h"
#include <iostream>
#include "Button.h"
#include "Globals.h"

// all game events handled here

class Button2 : public Button
{
public:
    using Button::Button;

    void onClick() override
    {
        std::cout << "Clicked btn 2" << std::endl;
    }
};

void EventHandler::gameLoop()
{
    // declare mouse position variable
    sf::Vector2i mousePos;

    sf::CircleShape shape(100.f);
    shape.setFillColor(sf::Color::Green);

    int frameCount;
    Button btn(100, 100);
    Button2 btn2(100, 100);

    btn2.setPosition(sf::Vector2f(100, 100));
    btn2.setFillColor(sf::Color::Red);

    while (Globals::window.isOpen())
    {
        // update mouse position each frame
        mousePos = sf::Mouse::getPosition(Globals::window);

        while (Globals::event = Globals::window.pollEvent())
        {
            // check if event is pressing close button to close
            if (Globals::event->is<sf::Event::Closed>())
            {
                Globals::window.close();
                // add close button in game
            }

            // button click detection
            btn.detectClick();
            btn2.detectClick();
        }

        // clear draw display cycle
        Globals::window.clear();
        Globals::window.draw(btn);
        Globals::window.draw(btn2);
        Globals::window.display();
    }
}