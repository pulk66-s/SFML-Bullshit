#ifndef __GAME_MENU_HPP__
#define __GAME_MENU_HPP__

#include "MenuNamespace.hpp"
#include "Game/Menu/AMenu.hpp"
#include "Engine/System/Window.hpp"

#include <memory>

class Menus::GameMenu : public Menus::AMenu {
    public:
    GameMenu(std::shared_ptr<Engine::System::Window> win);
    void display();
    Menus::MenuAction update();
};

#endif