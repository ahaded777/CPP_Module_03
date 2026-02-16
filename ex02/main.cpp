#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ClapTrap clap("Clappy");
    ScavTrap scav("Scavvy");
    FragTrap frag("Fraggy");

    clap.attack("target1");
    scav.attack("target2");
    frag.attack("target3");
    frag.takeDamage(40);
    frag.beRepaired(25);

    frag.highFivesGuys();
    return 0;
}