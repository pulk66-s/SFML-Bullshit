#include "Text.hpp"

#define NAMESPACE Engine::Graphics::Text

NAMESPACE::Text(std::shared_ptr<Engine::System::Window> win, std::string txt, float x, float y, sf::Color color) {
    this->win = win;
    this->font.loadFromFile("assets/font/" + this->fontName + ".ttf");
    this->text = sf::Text(txt, this->font, this->fontSize);
    this->text.setPosition(sf::Vector2f(x, y));
    this->color = color;
    this->text.setFillColor(this->color);
    this->x = x;
    this->y = y;
    this->txt = txt;
}

void NAMESPACE::display() {
    this->win->draw(this->text);
}

bool NAMESPACE::click() {
    sf::Vector2i pos = this->win->getMousePos();

    if (pos.x >= this->x && pos.x <= this->x + this->fontSize / 2 * this->txt.length()
    && pos.y >= this->y && pos.y <= this->y + this->fontSize && this->win->click()) {
        return (true);
    }
    return (false);
}

void NAMESPACE::setText(std::string text) {
    this->text.setString(text);
}