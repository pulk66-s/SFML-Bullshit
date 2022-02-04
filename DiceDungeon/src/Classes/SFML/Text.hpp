/*
** EPITECH PROJECT, 2021
** DiceDungeon
** File description:
** Text.hpp
*/

#include "../CNamespace.hpp"
#include "SFML/Graphics.hpp"
#include "Window.hpp"
#include <string>

class DD::SFML::Text {
    private:
    sf::Text *text;
    sf::Font *font;
    sf::Color color;
    const std::string &txt;
    float x;
    float y;

    public:
    Text(void);
    ~Text(void);
    void draw(DDI::SFML::IWindow *win) const;
};