#ifndef __USER_LAYER_HPP__
#define __USER_LAYER_HPP__

#include "LayersNamespace.hpp"
#include "Engine/System/Window.hpp"
#include "Engine/Graphics/Text.hpp"
#include "ALayer.hpp"
#include "Game/System/User.hpp"

#include <memory>

class Layers::User : public Layers::ALayer {
    private:
    Engine::Graphics::Text userMoney;
    std::shared_ptr<System::globalInfos_t> infos;

    public:
    User(std::shared_ptr<System::globalInfos_t> infos);
    ~User();
    void display();
    void update();
};

#endif