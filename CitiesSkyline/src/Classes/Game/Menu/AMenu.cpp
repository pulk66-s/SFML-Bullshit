#include "AMenu.hpp"

#define NAMESPACE Menus::AMenu

NAMESPACE::AMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user) {
    this->win = win;
    this->user = user;
}

void NAMESPACE::display() {

}

Menus::MenuAction NAMESPACE::update() {
    return (Menus::UNDEFINED_ACTION);
}

void NAMESPACE::init() {
    this->win->setBackgroundColor(sf::Color::White);
}
