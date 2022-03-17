#include "AItem.hpp"

#define NAMESPACE Layers::LMarket::AItem

NAMESPACE::AItem(std::shared_ptr<Engine::System::Window> win, std::string path, float x, float y):
icon(win, path, x, y) {

}

void NAMESPACE::display() {
    this->icon.display();
}

bool NAMESPACE::click() {
    return (this->icon.click());
}

void NAMESPACE::update() {
    
}