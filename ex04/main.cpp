#include <cstddef>
#include <fstream>
#include <sstream>
#include <string>
#include <iostream>

int check_args(std::string& s1, std::ifstream& inf)
{
	if(s1.empty())
	{
		std::cerr << "Error: s1 is empty" << std::endl;
		return (1);
	}
	if(!inf)
	{
        std::cerr << "Error with infile" << std::endl;
        return (1);
    }
	return (0);

}

int content_replace(std::string& content, std::string& s1, std::string& s2)
{
	size_t pos = 0;

    while ((pos = content.find(s1, pos)) != std::string::npos) {
        content.erase(pos, s1.length());
        content.insert(pos, s2);
        pos += s2.length();
    }
	return (0);
}

int	main(int ac, char **av)
{
	if(ac != 4)
	{
		std::cerr << "Error: this program requires 3 arguments.\n";
		std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return(1);
	}

	std::string s1(av[2]);
	std::string s2(av[3]);
	std::ifstream infile(av[1]);
	if(check_args(s1, infile) == 1)
		return (1);

	std::ostringstream buffer;
	buffer << infile.rdbuf();
	infile.close();
	std::string content = buffer.str();
	
	content_replace(content, s1, s2);

	std::string outfile_name = (std::string)av[1] + ".replace";
	std::ofstream outfile(outfile_name.c_str());
	if(!outfile)
	{
        std::cerr << "Error with outfile" << std::endl;
        return (1);
    }

	outfile << content;
	outfile.close();
}
