#include "Zombie.hpp"

Zombie::~Zombie()
{
    std::cout << "Zombie " << this->name << " destroyed." << std::endl;
}

void Zombie::announce(void) const
{
    std::cout << this->name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::Zombie(void)
{
    std::cout << "Zombie" << this->name << " created." << std::endl;
    return ;
}

void Zombie::setName(std::string name)
{
    this->name = name;
}