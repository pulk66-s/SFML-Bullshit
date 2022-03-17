#include "MarketLayer.hpp"

#define NAMESPACE Layers::Market

NAMESPACE::Market(std::shared_ptr<Engine::System::Window> win)
: ALayer(win),
marketButton(win, "assets/img/icons/market_icon.png", 1040, 740),
background(win, 0, 700, 1200, 900, sf::Color::White),
roadIcon(win) {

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
    }
}

void NAMESPACE::display() {
    if (!this->isActive) {
        this->marketButton.display();
    } else {
        this->background.display();
        this->roadIcon.display();
    }
}