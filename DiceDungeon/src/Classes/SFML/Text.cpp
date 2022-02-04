/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Text.cpp
*/

#include "Text.hpp"

#define NAMESPACE DD::SFML::Text

/*
** Constructor / Destructor
*/

NAMESPACE::Text(const std::string &txt, float x, float y, sf::Color color, const std::string font)
: txt(txt) {
    this->x = x;
    this->y = y;
    this->color = color;
    this->font = new sf::Font();
    this->font->loadFromFile(font);
}

NAMESPACE::~Text(void) {
    delete this->font;
}

/*
** Utils
*/

void NAMESPACE::draw(DDI::SFML::IWindow *win) const {
    sf::Text text(this->txt, *this->font);
    text.setPosition(sf::Vector2f(this->x, this->y));
    text.setFillColor(this->color);
    win->get()->draw(text);
}