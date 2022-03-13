#include "main.hpp"

int main() {
    std::shared_ptr<Engine::System::Window> win = std::make_shared<Engine::System::Window>(
        1200, 900,
        "Cities Skyline"
    );
    std::unique_ptr<IMenu> menu = std::make_unique<Menus::MainMenu>(win);

    menu->init();
    while (win->isOpen()) {
        win->update();
        win->clear();
        switch (menu->update()) {
            case Menus::GOTO_GAME:
                break;
            default:
                break;
        }
        menu->display();
        win->display();
    }
    return (0);
}