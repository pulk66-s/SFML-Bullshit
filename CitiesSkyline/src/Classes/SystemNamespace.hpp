#ifndef __SYSTEM_NAMESPACE_HPP__
#define __SYSTEM_NAMESPACE_HPP__

#include "Engine/System/Window.hpp"
#

#include <memory>

namespace System {
    class User;
    class Map;
    typedef struct globalInfos_s {
        std::shared_ptr<Engine::System::Window> win;
        std::shared_ptr<System::User> user;
        std::shared_ptr<System::Map> map;
    } globalInfos_t;
};

#endif