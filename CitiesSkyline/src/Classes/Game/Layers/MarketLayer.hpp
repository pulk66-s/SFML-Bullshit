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

class Layers::Market : public Layers::ALayer {
    private:
    bool isActive = false;
    Engine::Graphics::Sprite marketButton;
    Engine::Graphics::Rectangle background;
    Layers::LMarket::Road roadIcon;

    public:
    Market(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    ~Market();
    void display();
    void update();
};

#endif