#ifndef __IMENU_HPP__
#define __IMENU_HPP__

#include "MenuNamespace.hpp"

class IMenu {
    public:
    virtual void init() = 0;
    virtual void display() = 0;
    virtual Menus::MenuAction update() = 0;
};

#endif