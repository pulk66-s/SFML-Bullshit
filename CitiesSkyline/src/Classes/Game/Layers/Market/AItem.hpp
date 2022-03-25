#ifndef __AITEM_HPP__
#define __AITEM_HPP__

#include "LayersNamespace.hpp"
#include "Engine/Graphics/Sprite.hpp"
#include "Engine/System/Window.hpp"
#include "Game/System/User.hpp"

#include <string>
#include <memory>

class Layers::LMarket::AItem {
    protected:
    Engine::Graphics::Sprite icon;
    std::size_t price = 0;
    std::shared_ptr<System::globalInfos_t> infos;

    public:
    AItem(std::shared_ptr<System::globalInfos_t> infos, std::string path, float x, float y);
    void display();
    bool click();
    void update();
    void setPrice(std::size_t price);
    std::size_t getPrice() const;
    void buy();
};

#endif