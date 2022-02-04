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
    sf::Font *font;
    sf::Color color;
    const std::string &txt;
    float x;
    float y;

    public:
    Text(const std::string &txt, float x = 0, float y = 0, sf::Color color = sf::Color::White, const std::string font = "res/font/arial.ttf");
    ~Text(void);
    void draw(DDI::SFML::IWindow *win) const;
};