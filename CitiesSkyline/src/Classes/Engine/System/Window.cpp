#include "Window.hpp"

#define NAMESPACE Engine::System::Window

NAMESPACE::Window(float w, float h, std::string name) {
    this->win = std::make_unique<sf::RenderWindow>(sf::VideoMode(w, h), name);
    this->event = std::make_unique<sf::Event>();
}

void NAMESPACE::clear() {
    this->win->clear(this->bColor);
}

void NAMESPACE::display() {
    this->win->display();
}

void NAMESPACE::update() {
    while (this->win->pollEvent(*this->event)) {
        if (this->event->type == sf::Event::Closed) {
            this->opened = false;
        }
    }
}

bool NAMESPACE::isOpen() const {
    return (this->opened);
}

void NAMESPACE::setBackgroundColor(sf::Color color) {
    this->bColor = color;
}

sf::Vector2i NAMESPACE::getMousePos() {
    return (sf::Mouse::getPosition(*this->win));
}

bool NAMESPACE::click() {
    return (sf::Mouse::isButtonPressed(sf::Mouse::Left));
}