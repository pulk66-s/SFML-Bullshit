#ifndef __RECTANGLE_HPP__
#define __RECTANGLE_HPP__

#include "EngineNamespace.hpp"
#include "Engine/System/Window.hpp"

#include <SFML/Graphics.hpp>
#include <memory>

class Engine::Graphics::Rectangle {
    private:
    float x, y, w, h;
    sf::Color color;
    sf::RectangleShape rect;
    std::shared_ptr<Engine::System::Window> win;

    public:
    Rectangle(std::shared_ptr<Engine::System::Window> win, float x, float y, float w, float h, sf::Color color = sf::Color::Black);
    void display();
    bool click();
    bool notClick();
};

#endif