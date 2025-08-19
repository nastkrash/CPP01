#include "Harl.hpp"

int main (void)
{
	Harl harl;

	std::cout <<  "DEBUG Level" << std::endl;
	harl.complain("DEBUG");
	std::cout << "INFO Level" << std::endl;;
	harl.complain("INFO");
	std::cout <<  "WARNING Level" << std::endl;
	harl.complain("WARNING");
	std::cout <<  "ERROR Level" << std::endl;
	harl.complain("ERROR");

	return (0);
}