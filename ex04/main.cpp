#include <string>
#include <iostream>

int	main(int ac, char **av)
{
	if(ac != 4)
	{
		std::cerr << "Error: this program requires 3 arguments.\n";
		std::cerr << "Usage: " << av[0] << " <filename>.replace <s1> <s2>" << std::endl;
		return(1);
	}

}
