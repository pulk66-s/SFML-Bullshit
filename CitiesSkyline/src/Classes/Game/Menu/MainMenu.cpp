#include "MainMenu.hpp"

#define NAMESPACE Menus::MainMenu

NAMESPACE::MainMenu(std::shared_ptr<Engine::System::Window> win)
: AMenu(win), title(win, "Cities Skyline", 450, 10) {

}

void NAMESPACE::display() {
    this->title.display();
}