#include "main.hpp"

int main() {
    std::shared_ptr<Engine::System::Window> win = std::make_shared<Engine::System::Window>(
        1200, 900,
        "Cities Skyline"
    );
    std::shared_ptr<System::User> user = std::make_shared<System::User>();
    std::shared_ptr<System::Map> map = std::make_shared<System::Map>(win);
    std::shared_ptr<System::globalInfos_t> Ginfos = std::make_shared<System::globalInfos_t>();
    Ginfos->win = win;
    Ginfos->user = user;
    Ginfos->map = map;
    Menus::Switcher menuSwitcher(Ginfos);

    menuSwitcher.init();
    while (win->isOpen()) {
        win->update();
        win->clear();
        menuSwitcher.update();
        menuSwitcher.display();
        win->display();
    }
    return (0);
}