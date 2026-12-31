#include <SFML/Graphics.hpp>

class Button : public sf::Transformable, public sf::Drawable
{
public:
    Button();

    void onClick();

private:
};