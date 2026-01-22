#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon &weapon): name(name), weapon(weapon)
{
    std::cout << "HumanA: " << this->name << " created." << std::endl;
}

HumanA::~HumanA()
{
    std::cout << "HumanA: " << this->name << " destructed." << std::endl;
}

void HumanA::attack(void) const
{
    std::cout << this->name << " attacks with their " << this->weapon.getType() << std::endl;
}
