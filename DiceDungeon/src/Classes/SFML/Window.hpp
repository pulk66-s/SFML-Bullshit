/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Window.hpp
*/

#ifndef __WINDOW_HPP__
#define __WINDOW_HPP__

#include "../CNamespace.hpp"
#include "../../Interfaces/SFML/IWindow.hpp"
#include "SFML/Graphics.hpp"

class DD::SFML::Window : public DDI::SFML::IWindow {
    private:
    sf::RenderWindow *win;
    sf::Event evt;
    bool opened;

    public:
    // Constructor / Destructor
    Window(void);
    ~Window();
    // Utils
    bool isOpen(void);
    void display(void);
    void clear(void);
    void update(void);
    sf::RenderWindow *get(void) const;
};

#endif