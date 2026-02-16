#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ClapTrap a("Robo");
    ScavTrap b("Serena");

    a.attack("Enemy");
    b.attack("Robo");
    b.guardGate();
    return (0);
}