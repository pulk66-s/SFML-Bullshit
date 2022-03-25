#include "GameMenu.hpp"

#define NAMESPACE Menus::GameMenu

NAMESPACE::GameMenu(std::shared_ptr<System::globalInfos_t> infos)
: AMenu(infos),
optionButton(infos->win, "assets/img/optionButton.png") {
    this->layers = {
        {"market", std::make_shared<Layers::Market>(infos)},
        {"userLayer", std::make_shared<Layers::User>(infos)}
    };
}

NAMESPACE::~GameMenu() {

}

void NAMESPACE::init() {
    this->infos->win->setBackgroundColor(sf::Color::Green);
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
