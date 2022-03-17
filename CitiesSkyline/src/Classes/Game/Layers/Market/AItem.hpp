#ifndef __AITEM_HPP__
#define __AITEM_HPP__

#include "LayersNamespace.hpp"
#include "Engine/Graphics/Sprite.hpp"
#include "Engine/System/Window.hpp"

#include <string>
#include <memory>

class Layers::LMarket::AItem {
    private:
    Engine::Graphics::Sprite icon;
    std::shared_ptr<Engine::System::Window> win;

    public:
    AItem(std::shared_ptr<Engine::System::Window> win, std::string path, float x, float y);
    void display();
    bool click();
    void update();
};

#endif