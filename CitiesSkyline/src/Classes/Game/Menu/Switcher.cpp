#include "Switcher.hpp"

#define NAMESPACE Menus::Switcher

NAMESPACE::Switcher(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user) {
    this->win = win;
    this->user = user;
    this->menuFactory = std::make_unique<Menus::Factory>(win, user);
    this->menu = this->menuFactory->create(Menus::MAIN_MENU);
}

void NAMESPACE::init() {
    this->menu->init();
}

void NAMESPACE::update() {
    Menus::MenuAction action = this->menu->update();
    switch (action) {
        case GOTO_GAME:
            this->name = GAME_MENU;
            break;
        case GOTO_MENU:
            this->name = MAIN_MENU;
            break;
        case GOTO_OPTION:
            this->name = OPTION_MENU;
            break;
        default:
            this->name = MAIN_MENU;
            break;
    };
    if (action != Menus::UNDEFINED_ACTION) {
        this->menu = this->menuFactory->create(this->name);
        this->menu->init();
    }
}

void NAMESPACE::display() {
    this->menu->display();
}
