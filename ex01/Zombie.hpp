#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include "iostream"
#include "string"
#include <string>

class Zombie
{
	 public:
		Zombie();
		~Zombie();
		void setName ( std::string name );
		std::string getZombieName() const;	
		void announce( void ) const;

	 private:
		std::string _name;
};

Zombie* zombieHorde( int N, std::string name );

#endif
