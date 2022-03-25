#ifndef __ALAYER_HPP__
#define __ALAYER_HPP__

#include "LayersNamespace.hpp"
#include "ILayers.hpp"
#include "Engine/System/Window.hpp"
#include "Game/System/User.hpp"

#include <memory>

class Layers::ALayer : public ILayer {
    protected:
    std::shared_ptr<Engine::System::Window> win;
    std::shared_ptr<System::User> user;

    public:
    ALayer(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    virtual ~ALayer() = default;
    virtual void display() = 0;
    virtual void update() = 0;
};

#endif