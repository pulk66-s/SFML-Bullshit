#include "main.hpp"

static std::shared_ptr<Engine::System::Window> createWin() {
    return (std::make_shared<Engine::System::Window>(
        1200, 900,
        "Cities Skyline"
    ));
}

int main() {
    std::shared_ptr<Engine::System::Window> win = createWin();
    Menus::MainMenu menu(win);

    menu.init();
    while (win->isOpen()) {
        win->update();
        win->clear();
        menu.display();
        win->display();
    }
    return (0);
}