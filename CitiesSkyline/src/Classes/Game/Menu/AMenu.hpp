#ifndef __AMENU_HPP__
#define __AMENU_HPP__

#include "MenuNamespace.hpp"
#include "Engine/System/Window.hpp"
#include "IMenu.hpp"

#include <memory>

class Menus::AMenu : public IMenu {
    protected:
    std::shared_ptr<Engine::System::Window> win;

    public:
    AMenu(std::shared_ptr<Engine::System::Window> win);
    virtual ~AMenu() = default;
    void display();
    Menus::MenuAction update();
    void init();
};

#endif