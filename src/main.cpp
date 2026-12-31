#include <SFML/Graphics.hpp>
#include <iostream>
#include "Button.h"

int main()
{
	// declare mouse position variable
	sf::Vector2i mousePos;

	sf::RenderWindow window(sf::VideoMode({800, 600}), "Hitman");
	sf::CircleShape shape(100.f);
	shape.setFillColor(sf::Color::Green);

	int frameCount;
	Button btn;

	while (window.isOpen())
	{
		// update mouse position each frame
		mousePos = sf::Mouse::getPosition(window);

		while (const std::optional event = window.pollEvent())
		{
			if (event->is<sf::Event::Closed>())
				window.close();
			if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
			{
				std::cout << "left" << std::endl;
			}
		}

		btn.detectClick();
		// std::cout << "Frame " << frameCount++ << std::endl;

		window.clear();
		window.draw(shape);
		window.display();
	}
}
