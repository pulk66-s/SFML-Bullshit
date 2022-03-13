#include "Sprite.hpp"

#define NAMESPACE Engine::Graphics::Sprite

NAMESPACE::Sprite(std::shared_ptr<Engine::System::Window> win, std::string name, float x, float y) {
    this->texture.loadFromFile(name);
    this->sprite.setTexture(this->texture);
    this->win = win;
    this->x = x;
    this->y = y;
    this->sprite.setPosition(x, y);
}

void NAMESPACE::display() {
    this->win->draw(this->sprite);
}