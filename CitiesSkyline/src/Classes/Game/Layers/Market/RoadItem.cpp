#include "RoadItem.hpp"

#define NAMESPACE Layers::LMarket::Road

NAMESPACE::Road(std::shared_ptr<System::globalInfos_t> infos)
: AItem(infos, "./assets/img/icons/road_icon.png", 10, 710) {
    this->price = 10;
}