#include "UserLayer.hpp"

#define NAMESPACE Layers::User

NAMESPACE::User(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user)
: ALayer(win) {
    this->win = win;
    this->user = user;
}

NAMESPACE::~User() {

}

void NAMESPACE::display() {

}

void NAMESPACE::update() {

}