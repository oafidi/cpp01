#include "HumanB.hpp"

HumanB::HumanB(std::string name): name(name)
{
    this->weapon = NULL;
    std::cout << "HumanB: " << this->name << " created." << std::endl;
}

HumanB::~HumanB()
{
    std::cout << "HumanB: " << this->name << " destructed." << std::endl;
}

void HumanB::attack(void) const
{
    if (!weapon)
        return;
    std::cout << this->name << " attacks with their " << this->weapon->getType() << std::endl;
}

void HumanB::setWeapon(Weapon &weapon)
{
    this->weapon = &weapon;
}
