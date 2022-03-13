#include "Switcher.hpp"

#define NAMESPACE Menus::Switcher

NAMESPACE::Switcher(std::shared_ptr<Engine::System::Window> win) {
    this->win = win;
    this->menuFactory = std::make_unique<Menus::Factory>(win);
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
            this->menu = this->menuFactory->create(Menus::GAME_MENU);
            break;
        case GOTO_MENU:
            this->name = MAIN_MENU;
            this->menu = this->menuFactory->create(Menus::MAIN_MENU);
            break;
        default:
            break;
    };
}

void NAMESPACE::display() {
    this->menu->display();
}
