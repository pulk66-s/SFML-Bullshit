#ifndef __IWINDOW_HPP__
#define __IWINDOW_HPP__

#include "SFML/Graphics.hpp"

class IWindow {
    public:
    virtual void display() = 0;
    virtual void update() = 0;
    virtual void setBackgroundColor(sf::Color color) = 0;
    virtual bool isOpen() const = 0;
    virtual void clear() = 0;
};

#endif