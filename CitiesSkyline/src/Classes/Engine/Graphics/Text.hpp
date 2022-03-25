#ifndef __TEXT_HPP__
#define __TEXT_HPP__

#include "EngineNamespace.hpp"
#include "Engine/System/Window.hpp"

#include <string>

class Engine::Graphics::Text {
    private:
    std::shared_ptr<Engine::System::Window> win;
    sf::Text text;
    sf::Font font;
    float fontSize = 42;
    float x, y;
    std::string fontName = "arial";
    std::string txt;
    sf::Color color;

    public:
    Text(std::shared_ptr<Engine::System::Window> win, std::string txt = "Default", float x = 0, float y = 0, sf::Color color = sf::Color::Black);
    void setText(std::string text);
    void display();
    bool click();
};

#endif