/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Rectangle.hpp
*/

#ifndef __RECTANGLE_HPP__
#define __RECTANGLE_HPP__

#include "../../CNamespace.hpp"
#include "../../../Interfaces/SFML/IShape.hpp"
#include "SFML/Graphics.hpp"

class DD::SFML::Shape::Rectangle : public DDI::SFML::IShape {
    private:
    sf::RectangleShape *rect;
    sf::Color color;
    float x;
    float y;

    public:
    // Constructor / Destructor
    Rectangle(void);
    ~Rectangle();
    // Utils
    void draw(DDI::SFML::IWindow *&win) const;
    // Getter / Setter
    void setColor(sf::Color color);
    void setPosition(float x, float y);
};

#endif