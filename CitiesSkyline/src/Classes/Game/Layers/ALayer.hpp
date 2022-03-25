#ifndef __ALAYER_HPP__
#define __ALAYER_HPP__

#include "LayersNamespace.hpp"
#include "ILayers.hpp"
#include "Engine/System/Window.hpp"
#include "Game/System/User.hpp"

#include <memory>

class Layers::ALayer : public ILayer {
    protected:
    std::shared_ptr<System::globalInfos_t> infos;

    public:
    ALayer(std::shared_ptr<System::globalInfos_t> infos);
    virtual ~ALayer() = default;
    virtual void display() = 0;
    virtual void update() = 0;
};

#endif