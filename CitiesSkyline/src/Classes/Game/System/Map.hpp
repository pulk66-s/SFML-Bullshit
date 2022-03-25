#ifndef __MAP_HPP__
#define __MAP_HPP__

#include "SystemNamespace.hpp"
#include "Engine/System/Window.hpp"

#include <memory>

class System::Map {
    private:
    std::shared_ptr<Engine::System::Window> win;

    public:
    Map(std::shared_ptr<Engine::System::Window> win);
};

#endif