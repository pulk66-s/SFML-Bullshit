#include "main.hpp"

int main() {
    std::shared_ptr<Engine::System::Window> win = std::make_shared<Engine::System::Window>(
        1200, 900,
        "Cities Skyline"
    );
    std::shared_ptr<System::User> user = std::make_shared<System::User>();
    Menus::Switcher menuSwitcher(win, user);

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