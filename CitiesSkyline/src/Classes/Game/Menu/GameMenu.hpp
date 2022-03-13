#ifndef __GAME_MENU_HPP__
#define __GAME_MENU_HPP__

#include "MenuNamespace.hpp"
#include "Game/Menu/AMenu.hpp"
#include "Engine/System/Window.hpp"
#include "Engine/Graphics/Sprite.hpp"

#include <memory>

class Menus::GameMenu : public Menus::AMenu {
    private:
    Engine::Graphics::Sprite optionButton;

    public:
    GameMenu(std::shared_ptr<Engine::System::Window> win);
    void display();
    void init();
    Menus::MenuAction update();
};

#endif