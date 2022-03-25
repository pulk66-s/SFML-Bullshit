#include "User.hpp"

#define NAMESPACE System::User

void NAMESPACE::addMoney(int amt) {
    this->money += amt;
}

int NAMESPACE::getMoney() const {
    return (this->money);
}