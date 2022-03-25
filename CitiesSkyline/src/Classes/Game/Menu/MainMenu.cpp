#include "MainMenu.hpp"

#define NAMESPACE Menus::MainMenu

NAMESPACE::MainMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user)
: AMenu(win, user),
title(win, "Cities Skyline", 450, 10),
play(win, "Play", 500, 400) {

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