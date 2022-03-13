#ifndef __MENU_NAMESPACE_HPP__
#define __MENU_NAMESPACE_HPP__

namespace Menus {
    enum MenuAction {
        GOTO_GAME,
        GOTO_MENU,
        GOTO_OPTION,
        UNDEFINED_ACTION
    };
    enum MenuName {
        MAIN_MENU,
        GAME_MENU,
        OPTION_MENU,
        UNDEFINED_MENU
    };
    class MainMenu;
    class AMenu;
    class Switcher;
    class Factory;
    class GameMenu;
    class OptionMenu;
};

#endif