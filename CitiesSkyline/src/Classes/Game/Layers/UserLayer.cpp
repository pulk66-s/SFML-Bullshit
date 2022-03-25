#include "UserLayer.hpp"

#define NAMESPACE Layers::User

NAMESPACE::User(std::shared_ptr<System::globalInfos_t> infos)
: ALayer(infos),
userMoney(infos->win, "0$", 200, 10) {
    this->infos = infos;
}

NAMESPACE::~User() {

}

void NAMESPACE::display() {
    this->userMoney.display();
}

void NAMESPACE::update() {
    this->userMoney.setText(std::to_string(this->infos->user->getMoney()) + "$");
}