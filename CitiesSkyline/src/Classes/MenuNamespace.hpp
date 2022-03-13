#ifndef __MENU_NAMESPACE_HPP__
#define __MENU_NAMESPACE_HPP__

namespace Menus {
    enum MenuAction {
        GOTO_GAME,
        UNDEFINED
    };
    enum MenuName {
        MAIN_MENU,
        GAME_MENU
    };
    class MainMenu;
    class AMenu;
};

#endif