#ifndef __SPRITE_HPP__
#define __SPRITE_HPP__

#include "EngineNamespace.hpp"
#include "Engine/System/Window.hpp"

#include <string>
#include <memory>
#include <SFML/Graphics.hpp>

class Engine::Graphics::Sprite {
    private:
    sf::Texture texture;
    sf::Sprite sprite;
    std::shared_ptr<Engine::System::Window> win;
    float x, y, w, h;

    public:
    Sprite(std::shared_ptr<Engine::System::Window> win, std::string path, float x = 0, float y = 0);
    void display();
    bool click();
};

#endif