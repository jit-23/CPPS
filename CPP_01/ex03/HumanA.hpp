#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"
#include <iostream>
#include <cstdlib>
#include <cctype>

class HumanA
{
	private:
		std::string name;
		Weapon &weapon;
		
	public:
		HumanA(std::string Name, Weapon &Weapon) : name(Name), weapon(Weapon) {}
		~HumanA();
		void attack(void);
};

#endif

/* int main()
{
{
	Weapon club = Weapon("crude spiked club"); // constructor do Weapon
	HumanA bob("Bob", club); //constructor A , name and weapon class
	bob.attack(); funcao de human a
	club.setType("some other type of club"); muda o type 
	bob.attack(); //  e ataca outra vez
	}
	{
	Weapon club = Weapon("crude spiked club");
	HumanB jim("Jim");
	jim.setWeapon(club);
	jim.attack();
	club.setType("some other type of club");
	jim.attack();
	}
	return 0;
} */