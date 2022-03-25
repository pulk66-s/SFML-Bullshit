#include "AItem.hpp"

#define NAMESPACE Layers::LMarket::AItem

NAMESPACE::AItem(std::shared_ptr<System::globalInfos_t> infos, std::string path, float x, float y):
icon(infos->win, path, x, y) {
    this->infos = infos;
}

void NAMESPACE::display() {
    this->icon.display();
}

bool NAMESPACE::click() {
    return (this->icon.click());
}

void NAMESPACE::update() {
    if (this->icon.click()) {
        this->infos->user->addMoney(-this->price);
    }
}

void NAMESPACE::setPrice(std::size_t price) {
    this->price = price;
}

std::size_t NAMESPACE::getPrice() const {
    return (this->price);
}

void NAMESPACE::buy() {
    this->infos->user->addMoney(-this->price);
}