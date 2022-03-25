#include "OptionMenu.hpp"

#define NAMESPACE Menus::OptionMenu

NAMESPACE::OptionMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user)
: AMenu(win, user),
backToMenu(win, "Quit", 500, 400, sf::Color::White) {

}

void NAMESPACE::display() {
    this->win->setBackgroundColor(sf::Color::Black);
    this->backToMenu.display();
}

Menus::MenuAction NAMESPACE::update() {
    if (this->backToMenu.click()) {
        return (Menus::GOTO_MENU);
    }
    return (Menus::UNDEFINED_ACTION);
}
