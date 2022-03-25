#ifndef __MAIN_MENU_HPP__
#define __MAIN_MENU_HPP__

#include "MenuNamespace.hpp"
#include "Engine/System/Window.hpp"
#include "Engine/Graphics/Text.hpp"
#include "Game/Menu/AMenu.hpp"
#include "Game/System/User.hpp"

class Menus::MainMenu : public Menus::AMenu {
    private:
    Engine::Graphics::Text title;
    Engine::Graphics::Text play;

    public:
    MainMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    void display();
    Menus::MenuAction update();
};

#endif