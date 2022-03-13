#ifndef __WINDOW_HPP__
#define __WINDOW_HPP__

#include "EngineNamespace.hpp"
#include "IWindow.hpp"

#include <SFML/Graphics.hpp>
#include <memory>
#include <string>

class Engine::System::Window : public IWindow {
    private:
    std::unique_ptr<sf::RenderWindow> win;
    std::unique_ptr<sf::Event> event;
    sf::Color bColor = sf::Color::Black;
    bool opened = true;
    bool isClicked = false;

    public:
    Window(float w = 1200, float h = 900, std::string name = "Unknown");
    void clear();
    void display();
    void update();
    bool isOpen() const;
    void setBackgroundColor(sf::Color color);
    sf::Vector2i getMousePos();
    bool click();
    template <typename T>
    void draw(T obj) {
        this->win->draw(obj);
    };
};

#endif