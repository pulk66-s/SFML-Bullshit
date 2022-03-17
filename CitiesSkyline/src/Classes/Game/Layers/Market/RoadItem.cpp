#include "RoadItem.hpp"

#define NAMESPACE Layers::LMarket::Road

NAMESPACE::Road(std::shared_ptr<Engine::System::Window> win)
: AItem(win, "./assets/img/icons/road_icon.png", 10, 710) {

}