#ifndef CLAPTRAP
#define CLAPTRAP

#include <string>
#include <iomanip>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <cmath>

class ClapTrap
{
    protected:
        std::string name;
        int hitPoints;
        int energyPoints;
        int attackDamage;
    public:
        void    attack(const std::string& target);
        void    takeDamage(unsigned int amount);
        void    beRepaired(unsigned int amount);
        ClapTrap(std::string name);
        ~ClapTrap();
};


#endif


