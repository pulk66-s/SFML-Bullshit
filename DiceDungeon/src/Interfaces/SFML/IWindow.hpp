/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** IWindow.hpp
*/

#ifndef __IWINDOW_HPP__
#define __IWINDOW_HPP__

#include "../INamespace.hpp"
#include "SFML/Graphics.hpp"

class DDI::SFML::IWindow {
    public:
    virtual ~IWindow() {};
    virtual void display(void) = 0;
    virtual bool isOpen(void) = 0;
    virtual void clear(void) = 0;
    virtual void update(void) = 0;
    virtual sf::RenderWindow *get(void) const = 0;
};

#endif