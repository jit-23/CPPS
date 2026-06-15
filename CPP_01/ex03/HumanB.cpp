/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 22:11:57 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/24 17:51:36 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

void HumanB::attack(void)
{
	if (weapon == NULL)
	{
		std::cout << name <<  " attacks with their " << "bare hands" << std::endl;
	}
	else 
		std::cout << name <<  " attacks with their " << weapon->getType() << std::endl;
}

HumanB::HumanB(std::string name)
{
    this->name = name;
	weapon = NULL;
}
HumanB::~HumanB()
{
	std::cout << name << " tripped and died..." << std::endl;
}

void HumanB::setWeapon(Weapon &Weapon)
{
	this->weapon = &Weapon;
}