#ifndef __MARKET_LAYER_HPP__
#define __MARKET_LAYER_HPP__

#include "LayersNamespace.hpp"
#include "ALayer.hpp"
#include "Engine/Graphics/Sprite.hpp"
#include "Engine/Graphics/Rectangle.hpp"
#include "Market/RoadItem.hpp"
#include "Engine/System/Window.hpp"
#include "Game/System/User.hpp"

#include <memory>
#include <unordered_map>

#define ITEMS std::unordered_map<std::string, std::shared_ptr<Layers::LMarket::AItem>>

class Layers::Market : public Layers::ALayer {
    private:
    bool isActive = false;
    Engine::Graphics::Sprite marketButton;
    Engine::Graphics::Rectangle background;
    ITEMS items;

    public:
    Market(std::shared_ptr<System::globalInfos_t> infos);
    ~Market();
    void display();
    void update();
};

#endif