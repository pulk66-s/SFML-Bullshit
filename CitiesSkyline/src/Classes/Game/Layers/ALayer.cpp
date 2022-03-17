#include "ALayer.hpp"

#define NAMESPACE Layers::ALayer

NAMESPACE::ALayer(std::shared_ptr<Engine::System::Window> win) {
    this->win = win;
}
