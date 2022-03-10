#ifndef __IMENU_HPP__
#define __IMENU_HPP__

class IMenu {
    public:
    virtual void init() = 0;
    virtual void display() = 0;
    virtual void update() = 0;
};

#endif