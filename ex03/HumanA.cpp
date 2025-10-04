#include "HumanA.hpp"

HumanA::HumanA(const std::string &name, Weapon &weapon) 
:_weapon(weapon)
{
	setName(name);
};

HumanA::~HumanA() {};

const std::string& HumanA::getName(void) const { 
	return _name; 
};

void HumanA::setName(const std::string &name) {
	_name = name;
};

void HumanA::attack() const {
	std::cout << getName() << " attacks with their " << _weapon.getType() << std::endl;
};
