#include "MenuFactory.hpp"

#define NAMESPACE Menus::Factory

NAMESPACE::Factory(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user) {
    this->win = win;
    this->user = user;
    this->menus = {
        {Menus::MAIN_MENU, CREATE_LAMBDA(Menus::MainMenu)},
        {Menus::GAME_MENU, CREATE_LAMBDA(Menus::GameMenu)},
        {Menus::OPTION_MENU, CREATE_LAMBDA(Menus::OptionMenu)}
    };
}

std::unique_ptr<IMenu> NAMESPACE::create(Menus::MenuName name) {
    return (this->menus[name](this->win, this->user));
}
