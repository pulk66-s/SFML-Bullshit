#include "main.hpp"

int main() {
    std::shared_ptr<Engine::System::Window> win = std::make_shared<Engine::System::Window>(
        1200, 900,
        "Cities Skyline"
    );
    Menus::Switcher menuSwitcher(win);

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