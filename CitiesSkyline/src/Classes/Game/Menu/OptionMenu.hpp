#ifndef __MENU_HPP__
#define __MENU_HPP__

#include "MenuNamespace.hpp"
#include "Game/Menu/AMenu.hpp"
#include "Engine/Graphics/Text.hpp"

#include <memory>

class Menus::OptionMenu : public Menus::AMenu {
    private:
    Engine::Graphics::Text backToMenu;

    public:
    OptionMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    void display();
    Menus::MenuAction update();
};

#endif