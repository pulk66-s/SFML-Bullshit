#include "OptionMenu.hpp"

#define NAMESPACE Menus::OptionMenu

NAMESPACE::OptionMenu(std::shared_ptr<System::globalInfos_t> infos)
: AMenu(infos),
backToMenu(infos->win, "Quit", 500, 400, sf::Color::White) {

}

void NAMESPACE::display() {
    this->infos->win->setBackgroundColor(sf::Color::Black);
    this->backToMenu.display();
}

Menus::MenuAction NAMESPACE::update() {
    if (this->backToMenu.click()) {
        return (Menus::GOTO_MENU);
    }
    return (Menus::UNDEFINED_ACTION);
}
