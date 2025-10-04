#include "Zombie.hpp"

int	main(int ac, char **av)
{
	if(ac != 2)
	{
		std::cerr << "Error: this program requires 1 arguments.\n";
		std::cerr << "Usage: " << av[0] << " <zombie name> " << std::endl;
		return(1);
	}

	Zombie *z;
	int nb_zombie(42);
	z = zombieHorde(nb_zombie, av[1]);
	if(z == NULL)
		return (1);
	for (int i = 0; i != nb_zombie; i++)
		z[i].announce();
	delete[] z;
	return (0);
}
