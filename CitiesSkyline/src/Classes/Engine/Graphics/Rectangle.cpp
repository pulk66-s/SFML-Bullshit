#include "Rectangle.hpp"

#define NAMESPACE Engine::Graphics::Rectangle

NAMESPACE::Rectangle(std::shared_ptr<Engine::System::Window> win, float x, float y, float w, float h, sf::Color color) {
    this->win = win;
    this->x = x;
    this->y = y;
    this->w = w;
    this->h = h;
    this->color = color;
    this->rect = sf::RectangleShape(sf::Vector2f(w, h));
    this->rect.setPosition(sf::Vector2f(x, y));
    this->rect.setFillColor(color);
}

void NAMESPACE::display() {
    this->win->draw(this->rect);
}

bool NAMESPACE::click() {
    sf::Vector2i pos = this->win->getMousePos();

    if (pos.x >= this->x && pos.x <= this->x + this->w
    && pos.y >= this->y && pos.y <= this->y + this->h && this->win->click()) {
        return (true);
    }
    return (false);
}

bool NAMESPACE::notClick() {
    sf::Vector2i pos = this->win->getMousePos();

    if ((pos.x < this->x || pos.x > this->x + this->w
    || pos.y < this->y || pos.y > this->y + this->h) && this->win->click()) {
        return (true);
    }
    return (false);
}