#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"
#include <string>

class HumanA
{
	 public:
		HumanA(const std::string &name, Weapon &weapon);
		~HumanA();
		void attack() const;

	 private:
		Weapon &_weapon;
		std::string _name;

		const std::string& getName(void) const;
		void setName(const std::string &type);
};

#endif
