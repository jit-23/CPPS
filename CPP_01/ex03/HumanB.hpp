#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"
#include <iostream>
#include <cstdlib>
#include <cctype>

class HumanB
{
	private:
		std::string name;
		Weapon *weapon;
	
	public:
		void attack(void);
		HumanB(std::string Name);// : name(Name), weapon(NULL){}/*  : name(Name) */
		~HumanB();
		void setWeapon(Weapon &Weapon);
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