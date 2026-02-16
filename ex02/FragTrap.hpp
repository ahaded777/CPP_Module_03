#ifndef FRAGTRAP
#define FRAGTRAP

#include "ClapTrap.hpp"

class FragTrap: public ClapTrap
{
    public:
        void    highFivesGuys();
        FragTrap(std::string name);
        ~FragTrap();
};

#endif