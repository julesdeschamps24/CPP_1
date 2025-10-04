#include "Harl.hpp"
#include <string>

int	main(int ac, char **av)
{
	if(ac != 2)
	{
		std::cerr << "Error: this program requires 1 arguments.\n";
		std::cerr << "Usage: " << av[0] << " <level>" << std::endl;
		return(1);
	}
	Harl harl;

	harl.complain((std::string)av[1]);
	return (0);
}
