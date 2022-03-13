#include "GameMenu.hpp"

#define NAMESPACE Menus::GameMenu

NAMESPACE::GameMenu(std::shared_ptr<Engine::System::Window> win)
: AMenu(win),
optionButton(win, "assets/img/optionButton.png") {

}

void NAMESPACE::init() {
    this->win->setBackgroundColor(sf::Color::Green);
}

void NAMESPACE::display() {
    this->optionButton.display();
}

Menus::MenuAction NAMESPACE::update() {
    if (this->optionButton.click()) {
        return (Menus::GOTO_OPTION);
    }
    return (Menus::UNDEFINED_ACTION);
}
