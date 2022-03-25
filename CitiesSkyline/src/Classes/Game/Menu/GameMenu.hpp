#ifndef __GAME_MENU_HPP__
#define __GAME_MENU_HPP__

#include "MenuNamespace.hpp"
#include "Game/Menu/AMenu.hpp"
#include "Engine/System/Window.hpp"
#include "Game/Layers/ALayer.hpp"
#include "Game/Layers/MarketLayer.hpp"

#include <memory>
#include <unordered_map>
#include <string>

#define LAYERS std::unordered_map<std::string, std::shared_ptr<Layers::ALayer>>
#define CREATE_LAYER(className, win) std::make_shared<className>(win)

class Menus::GameMenu : public Menus::AMenu {
    private:
    Engine::Graphics::Sprite optionButton;
    LAYERS layers;

    public:
    GameMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    ~GameMenu();
    void display();
    void init();
    Menus::MenuAction update();
};

#endif