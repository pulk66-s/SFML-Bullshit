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

NAMESPACE::Text(const std::string &txt)
: txt(txt) {
    this->x = 0;
    this->y = 0;
    this->color = sf::Color::White;
    this->font = new sf::Font();
    this->font->loadFromFile("res/font/arial.ttf");
}

NAMESPACE::~Text(void) {
    delete this->font;
}

/*
** Utils
*/

void NAMESPACE::draw(DDI::SFML::IWindow *win) const {
    sf::Text text(this->txt, *this->font);
    win->get()->draw(text);
}