/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 00:48:48 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/21 16:11:22 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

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

int main(int argc, char const *argv[])
{
	(void)argc;
	(void)argv;
	std::string name;
	
	std::cout << "lets create a Zombie on the stack:" << std::endl;
	std::cout << "chose a name for the Zombie: ";
	
	name = get_name();
	randomChump(name);
	name.clear();
	std::cout << "\nNow chose a name for a Zombie that will be created on the heap: ";
	name = get_name();
	Zombie* ptr_zmb = new_Zombie(name);
	ptr_zmb->announce();
	delete ptr_zmb;
	return 0;
}
