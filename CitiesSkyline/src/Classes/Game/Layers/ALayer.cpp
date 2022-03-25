#include "ALayer.hpp"

#define NAMESPACE Layers::ALayer

NAMESPACE::ALayer(std::shared_ptr<Engine::System::Window> win, std::shared_ptr<System::User> user) {
    this->win = win;
    this->user = user;
}
