/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:27:12 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/23 18:13:23 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int check_for_digit(std::string n)
{
	for (int i = 0; n[i]; i++)
	{
		if (!isdigit(n[i]))
			return (0);
	}
	return (1);	
}

std::string get_name()
{
	std::string name;
	do
	{
		getline(std::cin, name);
		if (std::cin.eof())
			exit(1);
		if (!name.empty())
			break;
		else
			std::cout << "WARNING:this block cant be empty\n" << "try again:";
	} while (1);
	return (name);
}

std::string get_nbr()
{
	std::string nbr;
	do
	{
		getline(std::cin, nbr);
		if (std::cin.eof())
			exit(1);
		if (!nbr.empty())
		{
			if (!check_for_digit(nbr))
			{
				std::cout << "enter a valid natural number" << std::endl;
				std::cout << "> ";
			}
			else if (atoll(nbr.c_str()) >= 1000000)
			{
				std::cout << "enter a number smaller than 1.000.000 (safety reasons)" << std::endl;
				std::cout << "> ";
			}
			else
				break;
		}
		else
			std::cout << "WARNING:this block cant be empty\n" << "try again:";
	} while (1);
	return(nbr);
}

int main(int argc, char const *argv[])
{
	(void)argc;
	(void)argv;
	std::string name;
	std::string nbr;
	long long _nbr;
	std::cout << "chose a name for all the zombies of the following horde:";
	

	name = get_name();
	std::cout << "chose the number of zombies for the horde in question:" << std::endl;
	std::cout << "> ";
	nbr = get_nbr();
	_nbr = atoi(nbr.c_str());
	Zombie *horde = zombieHorde(_nbr, name);
	for (int i = 0; i < _nbr; i++)
	{
		horde[i].announce();
	}
	delete [] horde;	
	return 0;
}
