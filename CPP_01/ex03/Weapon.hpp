#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include <cctype>
#include <cstdlib>

class Weapon
{
private:
	std::string type;
public:
	const std::string  &getType(void); // returns const reference
	void setType(std::string value);
	Weapon(std::string type);
	~Weapon();
};


#endif