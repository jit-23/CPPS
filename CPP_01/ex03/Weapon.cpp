/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 18:14:50 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/24 17:37:17 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

const std::string& Weapon::getType(void) // returns const reference
{
	std::string &type_ref = type;
	return type_ref;
}

void Weapon::setType(std::string value)
{
	std::string hands = "bare hands";
	if (value == "")
		type = hands;
	else
		type = value;
}

Weapon::Weapon(std::string type)
{
	this->type = type;	
}

Weapon::~Weapon()
{
    
}