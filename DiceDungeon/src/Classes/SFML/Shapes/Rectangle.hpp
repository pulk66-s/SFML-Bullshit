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
    float w;
    float h;

    public:
    // Constructor / Destructor
    Rectangle(float x = 0, float y = 0, float w = 100, float h = 100, sf::Color color = sf::Color::White);
    ~Rectangle();
    // Utils
    void draw(DDI::SFML::IWindow *&win) const;
    // Getter / Setter
    void setColor(sf::Color color);
    void setPosition(float x, float y);
};

#endif