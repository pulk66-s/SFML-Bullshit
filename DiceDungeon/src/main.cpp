/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** main.cpp
*/

#include "main.hpp"

int main(void) {
    DDI::SFML::IWindow *win = new DD::SFML::Window;
    DD::SFML::Shape::Rectangle r;
    DD::SFML::Text t("Hello World", 200, 200, sf::Color::Red);
    DD::SFML::Shape::Button b(100, 100, 200, 100, sf::Color::Green, "PLAY");

    while (win->isOpen()) {
        win->clear();
        r.draw(win);
        t.draw(win);
        b.draw(win);
        win->display();
        win->update();
    }
    delete win;
    return (0);
}