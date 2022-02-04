/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** IShape.hpp
*/

#include "../INamespace.hpp"
#include "IWindow.hpp"

class DDI::SFML::IShape {
    public:
    virtual ~IShape() {};
    virtual void draw(DDI::SFML::IWindow *&win) const = 0;
    virtual void setColor(sf::Color color) = 0;
    virtual void setPosition(float x, float y) = 0;
};