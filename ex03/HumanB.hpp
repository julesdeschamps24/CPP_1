#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB
{
	 public:
		HumanB(const std::string& name);
		~HumanB();

		void attack() const;
		void setWeapon(Weapon& weapon);

	 private:
		Weapon *_weapon;
		std::string _name;

		const std::string& getName(void) const;
		void setName(const std::string &type);
};

#endif
