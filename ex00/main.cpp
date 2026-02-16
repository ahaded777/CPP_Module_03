#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("Robo");
    ClapTrap b("Enemy");

    a.attack("Enemy");
    b.takeDamage(5);
    b.beRepaired(3);
    return (0);
}