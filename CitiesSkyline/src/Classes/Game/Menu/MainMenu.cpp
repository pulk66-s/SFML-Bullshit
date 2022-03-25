#include "MainMenu.hpp"

#define NAMESPACE Menus::MainMenu

NAMESPACE::MainMenu(std::shared_ptr<System::globalInfos_t> infos)
: AMenu(infos),
title(infos->win, "Cities Skyline", 450, 10),
play(infos->win, "Play", 500, 400) {

}

void NAMESPACE::display() {
    this->title.display();
    this->play.display();
}

Menus::MenuAction NAMESPACE::update() {
    if (this->play.click()) {
        return (Menus::GOTO_GAME);
    }
    return (Menus::UNDEFINED_ACTION);
}