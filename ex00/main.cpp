#include "Zombie.hpp"

int	main(int ac, char **av)
{
	if(ac != 3)
	{
		std::cerr << "Error: this program requires 2 arguments.\n";
		std::cerr << "Usage: " << av[0] << " <stack name> <heap name>" << std::endl;
		return(1);
	}

	Zombie *z;
	randomChump(av[1]);
	z = newZombie(av[2]);
	z->announce();
	delete z;
	return (0);
}
