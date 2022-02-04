/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** main.cpp
*/

#include "main.hpp"

int main(void) {
    DDI::SFML::IWindow *win = new DD::SFML::Window;

    while (win->isOpen()) {
        win->clear();
        win->display();
        win->update();
    }
    delete win;
    return (0);
}