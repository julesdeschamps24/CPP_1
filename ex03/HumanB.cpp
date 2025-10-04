#include "HumanB.hpp"
#include <Weapon.hpp>

HumanB::HumanB(const std::string &name) 
{
	setName(name);
	_weapon = NULL;
};

HumanB::~HumanB() {};

const std::string& HumanB::getName(void) const { 
	return _name; 
};

void HumanB::setName(const std::string &name) {
	_name = name;
};

void HumanB::setWeapon(Weapon& weapon) {
	_weapon = &weapon;
}

void HumanB::attack() const {
	if(_weapon == NULL)
	{
		std::cerr << getName() << " has no weapon" << std::endl;
		return;
	}
	std::cout << getName() << " attacks with their " << _weapon->getType() << std::endl;
};
