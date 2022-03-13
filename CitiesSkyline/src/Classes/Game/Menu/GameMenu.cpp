#include "GameMenu.hpp"

#define NAMESPACE Menus::GameMenu

NAMESPACE::GameMenu(std::shared_ptr<Engine::System::Window> win)
: AMenu(win) {
    this->win->setBackgroundColor(sf::Color::Red);
}

void NAMESPACE::display() {

}

Menus::MenuAction NAMESPACE::update() {
    return (Menus::UNDEFINED);
}
