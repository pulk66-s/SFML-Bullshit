#ifndef __MENU_FACTORY_HPP__
#define __MENU_FACTORY_HPP__

#include "MenuNamespace.hpp"
#include "IMenu.hpp"
#include "Game/Menu/MainMenu.hpp"
#include "Game/Menu/GameMenu.hpp"
#include "Game/Menu/OptionMenu.hpp"
#include "Engine/System/Window.hpp"
#include "Game/System/User.hpp"

#include <memory>
#include <unordered_map>
#include <functional>

#define MENUS std::unordered_map<Menus::MenuName, std::function<std::unique_ptr<IMenu>(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user)>>
#define CREATE_LAMBDA(className) [](std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user) -> std::unique_ptr<IMenu> {return std::make_unique<className>(win, user);}


class Menus::Factory {
    private:
    MENUS menus;
    std::shared_ptr<Engine::System::Window> win;
    std::shared_ptr<System::User> user;

    public:
    Factory(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    std::unique_ptr<IMenu> create(Menus::MenuName name);
};

#endif