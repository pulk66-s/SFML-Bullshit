#ifndef __AMENU_HPP__
#define __AMENU_HPP__

#include "MenuNamespace.hpp"
#include "Engine/System/Window.hpp"
#include "IMenu.hpp"
#include "Game/System/User.hpp"

#include <memory>

class Menus::AMenu : public IMenu {
    protected:
    std::shared_ptr<Engine::System::Window> win;
    std::shared_ptr<System::User> user;

    public:
    AMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user);
    virtual ~AMenu() = default;
    void display();
    Menus::MenuAction update();
    void init();
};

#endif