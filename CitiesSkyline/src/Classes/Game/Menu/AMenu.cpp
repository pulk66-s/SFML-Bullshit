#include "AMenu.hpp"

#define NAMESPACE Menus::AMenu

NAMESPACE::AMenu(std::shared_ptr<System::globalInfos_t> infos) {
    this->infos = infos;
}

void NAMESPACE::display() {

}

Menus::MenuAction NAMESPACE::update() {
    return (Menus::UNDEFINED_ACTION);
}

void NAMESPACE::init() {
    this->infos->win->setBackgroundColor(sf::Color::White);
}
