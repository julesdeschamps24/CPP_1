#include "Zombie.hpp"
#include <iostream>
#include <string>


Zombie::Zombie( std::string name ) {
	_name = name;	
}

Zombie::~Zombie(void) {}

std::string Zombie::getZombieName(void) const { return (_name); }

void Zombie::announce( void ) const {
	std::cout << getZombieName() << ": BraiiiiiiinnnzzzZ..." << std::endl; 
}
