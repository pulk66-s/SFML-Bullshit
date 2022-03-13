#include "AMenu.hpp"

#define NAMESPACE Menus::AMenu

NAMESPACE::AMenu(std::shared_ptr<Engine::System::Window> win) {
    this->win = win;
}

NAMESPACE::~AMenu() {

}

void NAMESPACE::display() {

}

Menus::MenuAction NAMESPACE::update() {
    return (Menus::UNDEFINED_ACTION);
}

void NAMESPACE::init() {
    this->win->setBackgroundColor(sf::Color::White);
}
