#ifndef __MENU_SWITCHER_HPP__
#define __MENU_SWITCHER_HPP__

#include "MenuNamespace.hpp"
#include "IMenu.hpp"
#include "Engine/System/Window.hpp"
#include "Game/Menu/AMenu.hpp"
#include "Game/Menu/MainMenu.hpp"
#include "Game/Menu/MenuFactory.hpp"
#include <memory>
#include <unordered_map>

class Menus::Switcher {
    private:
    std::unique_ptr<IMenu> menu;
    std::shared_ptr<Engine::System::Window> win;
    Menus::MenuName name = Menus::MAIN_MENU;
    std::unique_ptr<Menus::Factory> menuFactory;

    public:
    Switcher(std::shared_ptr<Engine::System::Window> win);
    void init();
    void update();
    void display();
};

#endif