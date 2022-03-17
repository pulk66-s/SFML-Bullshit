#ifndef __ILAYERS_HPP__
#define __ILAYERS_HPP__

class ILayer {
    public:
    virtual ~ILayer() = default;
    virtual void display() = 0;
    virtual void update() = 0;
};

#endif