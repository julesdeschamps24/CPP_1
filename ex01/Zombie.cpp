#include "Zombie.hpp"
#include <iostream>
#include <string>


Zombie::Zombie() {}

Zombie::~Zombie(void) {}

void Zombie::setName(std::string name) {
	_name = name;
}

std::string Zombie::getZombieName(void) const { return (_name); }

void Zombie::announce( void ) const {
	std::cout << getZombieName() << ": BraiiiiiiinnnzzzZ..." << std::endl; 
}
