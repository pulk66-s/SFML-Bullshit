/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Rectangle.cpp
*/

#include "Rectangle.hpp"

#define NAMESPACE DD::SFML::Shape::Rectangle

/*
** Constructor / Destructor
*/

NAMESPACE::Rectangle(float x, float y, float w, float h, sf::Color color) {
    this->color = color;
    this->x = x;
    this->y = y;
    this->w = w;
    this->h = h;
    this->rect = new sf::RectangleShape(sf::Vector2f(this->w, this->h));
    this->rect->setFillColor(this->color);
    this->rect->setPosition(sf::Vector2f(this->x, this->y));
}

NAMESPACE::~Rectangle(void) {
    delete this->rect;
}

/*
** Utils
*/

void NAMESPACE::draw(DDI::SFML::IWindow *&win) const {
    win->get()->draw(*this->rect);
}

/*
** Getter / Setter
*/

void NAMESPACE::setColor(sf::Color color) {
    this->color = color;
    this->rect->setFillColor(this->color);
}

void NAMESPACE::setPosition(float x, float y) {
    this->x = x;
    this->y = y;
    this->rect->setPosition(sf::Vector2f(x, y));
}