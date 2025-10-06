#include "Harl.hpp"

Harl::Harl() {}
Harl::~Harl() {}

void Harl::debug() {
    std::cout << "[ DEBUG ]" << std::endl;
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!\n" << std::endl;
}

void Harl::info() {
    std::cout << "[ INFO ]" << std::endl;
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!\n" << std::endl;
}

void Harl::warning() {
    std::cout << "[ WARNING ]" << std::endl;
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month.\n" << std::endl;
}

void Harl::error() {
    std::cout << "[ ERROR ]" << std::endl;
    std::cout << "This is unacceptable! I want to speak to the manager now.\n" << std::endl;
}


void Harl::switch_case(int index)
{
	Harl harl;

	typedef void (Harl::*ptr_func)();
	ptr_func funcs[4] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	switch (index) {
		default:
		{
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			return;
		}
		case 0:
			(harl.*funcs[0])();
		case 1:
			(harl.*funcs[1])();
		case 2:
			(harl.*funcs[2])();
		case 3:
			(harl.*funcs[3])();
	}
}

void Harl::complain( std::string level ) {
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	for (int i = 0; i != 5; i++)
	{
		if(levels[i] == level || i == 4)
		{
			switch_case(i);
			return;
		}
	}
};
