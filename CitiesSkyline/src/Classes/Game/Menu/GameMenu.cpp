#include "GameMenu.hpp"

#define NAMESPACE Menus::GameMenu

NAMESPACE::GameMenu(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user)
: AMenu(win, user),
optionButton(win, "assets/img/optionButton.png") {
    this->layers = {
        {"market", std::make_shared<Layers::Market>(win, user)},
        {"userLayer", std::make_shared<Layers::User>(win, user)}
    };
}

NAMESPACE::~GameMenu() {

}

void NAMESPACE::init() {
    this->win->setBackgroundColor(sf::Color::Green);
}

void NAMESPACE::display() {
    this->optionButton.display();
    LAYERS::iterator it = this->layers.begin();
    for (; it != this->layers.end(); ++it) {
        it->second->display();
    }
}

Menus::MenuAction NAMESPACE::update() {
    if (this->optionButton.click()) {
        return (Menus::GOTO_OPTION);
    }
    LAYERS::iterator it = this->layers.begin();
    for (; it != this->layers.end(); ++it) {
        it->second->update();
    }
    return (Menus::UNDEFINED_ACTION);
}
