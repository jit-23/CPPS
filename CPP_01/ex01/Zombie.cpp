/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:36:19 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/21 19:57:57 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* new_Zombie(std::string name)
{
	Zombie *new_Zombie = new 	Zombie;
	new_Zombie->setname(name);
	return new_Zombie;
}

void randomChump(std::string name)
{
	Zombie new_Zombie;
	new_Zombie.setname(name);

	new_Zombie.announce();
}

void Zombie::announce(void)
{
	std::cout << name  << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setname(std::string _name)
{
	name = _name;
}

Zombie::Zombie()
{
}

Zombie::~Zombie()
{
	std::cout << name << " died from natural causes..." << std::endl;
}

