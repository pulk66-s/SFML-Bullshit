#include "Text.hpp"

#define NAMESPACE Engine::Graphics::Text

NAMESPACE::Text(std::shared_ptr<Engine::System::Window> win, std::string txt, float x, float y) {
    this->win = win;
    this->font.loadFromFile("assets/font/" + this->fontName + ".ttf");
    this->text = sf::Text(txt, this->font, this->fontSize);
    this->text.setPosition(sf::Vector2f(x, y));
    this->text.setFillColor(this->color);
}

void NAMESPACE::display() {
    this->win->draw(this->text);
}