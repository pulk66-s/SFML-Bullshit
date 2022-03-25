#ifndef __USER_HPP__
#define __USER_HPP__

#include "SystemNamespace.hpp"

class System::User {
    private:
    int money = 0;

    public:
    void addMoney(int amt);
    int getMoney() const;
};

#endif