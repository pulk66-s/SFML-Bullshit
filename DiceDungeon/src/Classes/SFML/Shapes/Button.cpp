/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Button.cpp
*/

#include "Button.hpp"

#define NAMESPACE DD::SFML::Shape::Button

/*
** Constructor / Destructor
*/

NAMESPACE::Button(float x, float y, float w, float h, sf::Color color, const std::string &text)
: DD::SFML::Shape::Rectangle(x, y, w, h, color), text(text, x, y, sf::Color::Black) {

}

/*
** Utils
*/

void NAMESPACE::draw(DDI::SFML::IWindow *win) const {
    DD::SFML::Shape::Rectangle::draw(win);
    this->text.draw(win);
}