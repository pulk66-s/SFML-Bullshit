#include "UserLayer.hpp"

#define NAMESPACE Layers::User

NAMESPACE::User(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user)
: ALayer(win, user),
userMoney(win, "0$", 200, 10) {
    this->win = win;
    this->user = user;
}

NAMESPACE::~User() {

}

void NAMESPACE::display() {
    this->userMoney.display();
}

void NAMESPACE::update() {
    this->userMoney.setText(std::to_string(this->user->getMoney()) + "$");
}