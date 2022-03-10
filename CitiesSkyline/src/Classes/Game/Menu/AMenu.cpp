#include "AMenu.hpp"

#define NAMESPACE Menus::AMenu

NAMESPACE::AMenu(std::shared_ptr<Engine::System::Window> win) {
    this->win = win;
}

void NAMESPACE::display() {

}

void NAMESPACE::update() {
    
}

void NAMESPACE::init() {
    this->win->setBackgroundColor(sf::Color::White);
}
