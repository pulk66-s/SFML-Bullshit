/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Window.cpp
*/

#define NAMESPACE DD::SFML::Window

#include "Window.hpp"

/*
** Constructor / Destructor
*/

NAMESPACE::Window(void) {
    this->win = new sf::RenderWindow(sf::VideoMode(1080, 920), "DiceDungeon");
    this->opened = true;
}

NAMESPACE::~Window(void) {
    delete this->win;
}

/*
** Utils
*/

void NAMESPACE::display(void) {
    this->win->display();
}

bool NAMESPACE::isOpen(void) {
    return (this->opened);
}

void NAMESPACE::clear(void) {
    this->win->clear(sf::Color::Black);
}

void NAMESPACE::update(void) {
    while (this->win->pollEvent(this->evt)) {
        if (this->evt.type == sf::Event::Closed) {
            this->opened = false;
        }
    }
}

sf::RenderWindow *NAMESPACE::get(void) const {
    return (this->win);
}