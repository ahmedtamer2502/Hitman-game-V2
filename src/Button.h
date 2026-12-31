#include <SFML/Graphics.hpp>

class Button : public sf::Transformable, public sf::Drawable
{
public:
    Button() = default;

    void detectClick();
    void onClick();

private:
    void draw(sf::RenderTarget &target, sf::RenderStates states) const override;
    sf::Vector2f size;
};