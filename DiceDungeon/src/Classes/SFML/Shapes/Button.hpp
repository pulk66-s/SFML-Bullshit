/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Button.hpp
*/

#ifndef __BUTTON_HPP__
#define __BUTTON_HPP__

#include "Rectangle.hpp"
#include "../../CNamespace.hpp"
#include "../../../Interfaces/SFML/IWindow.hpp"
#include "../Text.hpp"

class DD::SFML::Shape::Button : public DD::SFML::Shape::Rectangle {
    private:
    DD::SFML::Text text;

    public:
    Button(float x, float y, float w, float h, sf::Color color, const std::string &txt);
    void draw(DDI::SFML::IWindow *win) const;
};

#endif