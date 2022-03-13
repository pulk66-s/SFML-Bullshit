#ifndef __MENU_NAMESPACE_HPP__
#define __MENU_NAMESPACE_HPP__

namespace Menus {
    enum MenuAction {
        GOTO_GAME,
        GOTO_MENU,
        UNDEFINED
    };
    enum MenuName {
        MAIN_MENU,
        GAME_MENU
    };
    class MainMenu;
    class AMenu;
    class Switcher;
    class Factory;
    class GameMenu;
};

#endif