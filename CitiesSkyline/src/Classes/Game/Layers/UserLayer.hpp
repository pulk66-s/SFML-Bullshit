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
    std::shared_ptr<Engine::System::Window> win;
    std::shared_ptr<System::User> user;
    Engine::Graphics::Text userMoney;

    public:
    User(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    ~User();
    void display();
    void update();
};

#endif