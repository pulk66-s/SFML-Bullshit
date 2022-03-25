#ifndef __ROAD_ITEM_HPP__
#define __ROAD_ITEM_HPP__

#include "LayersNamespace.hpp"
#include "AItem.hpp"
#include "Engine/System/Window.hpp"
#include "Game/System/User.hpp"

#include <memory>

class Layers::LMarket::Road : public Layers::LMarket::AItem {
    public:
    Road(std::shared_ptr<System::globalInfos_t> infos);
};

#endif