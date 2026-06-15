#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <cstring>
#include <iomanip>
#include <cstdlib>
#include <cctype>

class Zombie
{

private:
	std::string name;
	
public:
	void announce(void);
	void setname(std::string name);
	Zombie(/* std::string name */);
	~Zombie();

};
Zombie*	new_Zombie(std::string name);
void	randomChump(std::string name);
Zombie* zombieHorde( int N, std::string name);


#endif