#include "MarketLayer.hpp"

#define NAMESPACE Layers::Market

NAMESPACE::Market(std::shared_ptr<System::globalInfos_t> infos)
: ALayer(infos),
marketButton(infos->win, "assets/img/icons/market_icon.png", 1040, 740),
background(infos->win, 0, 700, 1200, 900, sf::Color::White) {
    this->items = {
        {"road", std::make_shared<Layers::LMarket::Road>(infos)}
    };
}

NAMESPACE::~Market() {
    
}

void NAMESPACE::update() {
    if (!this->isActive) {
        if (this->marketButton.click()) {
            this->isActive = true;
        }
    } else {
        if (this->background.notClick()) {
            this->isActive = false;
        }
        for (auto item : this->items) {
            item.second->update();
        }
    }
}

void NAMESPACE::display() {
    if (!this->isActive) {
        this->marketButton.display();
    } else {
        this->background.display();
        for (auto item : this->items) {
            item.second->display();
        }
    }
}