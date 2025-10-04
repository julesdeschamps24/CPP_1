#include "Weapon.hpp"
#include <iostream>


Weapon::Weapon(const std::string& type) {
	setType(type);
};


Weapon::~Weapon() {};

const std::string& Weapon::getType(void) const { 
	return _type; 
};

void Weapon::setType(const std::string &type) {
	_type = type;
};
