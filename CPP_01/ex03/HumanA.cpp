/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 22:16:28 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/24 17:56:22 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"


void HumanA::attack(void)
{
	std::cout << name <<  " attacks with their " << weapon.getType() << std::endl;
}

HumanA::~HumanA()
{
	std::cout << name <<" tripped and died..." << std::endl;
}
