/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 00:41:22 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/24 18:00:45 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int main(int argc, char const *argv[])
{
	(void)argc;
	(void)argv;
	{
	Weapon club = Weapon("crude spiked club"); // constructor do Weapon
	HumanA bob("Bob", club); //constructor A , name and weapon class
	bob.attack(); //funcao de human a
	club.setType("some other type of club");// muda o type 
	bob.attack(); //  e ataca outra vez
	}
	{
	Weapon club = Weapon("crude spiked club");
	HumanB jim("Jim");
//	jim.setWeapon(club);
	jim.attack();
	club.setType("some other type of club");
	jim.attack();

	}
	return 0;
}
