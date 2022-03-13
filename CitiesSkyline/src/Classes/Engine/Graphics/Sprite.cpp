#include "Sprite.hpp"

#define NAMESPACE Engine::Graphics::Sprite

NAMESPACE::Sprite(std::shared_ptr<Engine::System::Window> win, std::string name, float x, float y) {
    this->texture.loadFromFile(name);
    this->sprite.setTexture(this->texture);
    this->win = win;
    this->x = x;
    this->y = y;
    this->sprite.setPosition(x, y);
    this->w = this->sprite.getTexture()->getSize().x;
    this->h = this->sprite.getTexture()->getSize().y;
}

void NAMESPACE::display() {
    this->win->draw(this->sprite);
}

bool NAMESPACE::click() {
    sf::Vector2i pos = this->win->getMousePos();

    if (pos.x >= this->x && pos.x <= this->x + this->w
    && pos.y >= this->y && pos.y <= this->y + this->h && this->win->click()) {
        return (true);
    }
    return (false);
}
