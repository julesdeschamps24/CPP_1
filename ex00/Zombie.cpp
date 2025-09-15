#include "Zombie.hpp"
#include <iostream>
#include <string>


Zombie::Zombie( std::string name )
{
	_name = name;	
	announce();
}

Zombie::~Zombie(void) {}

std::string Zombie::getZombieName(void) { return (_name); }

void Zombie::announce( void ) {
	std::cout << getZombieName() << ": BraiiiiiiinnnzzzZ..." << std::endl; 
}
