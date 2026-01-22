#include "Weapon.hpp"

std::string const  &Weapon::getType() const
{
    return (this->type);
}

void Weapon::setType(std::string type)
{
    this->type = type;
}

Weapon::Weapon(std::string type)
{
    this->type = type;
    std::cout << "Weapon created." << std::endl;  
}

Weapon::~Weapon()
{
    std::cout << "Weapon desrtucted." << std::endl;
}
