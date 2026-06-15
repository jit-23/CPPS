/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 16:39:45 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/21 19:36:15 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(void)
{

	func_arr[0] = &Harl::debug;
    func_arr[1] = &Harl::info;
    func_arr[2] = &Harl::warning;
    func_arr[3] = &Harl::error;
	std::cout << "harl entered the restaurant!" << std::endl;
}

Harl::~Harl(void)
{
	std::cout << "harl got out of the restaurant!" << std::endl;
}

void Harl::debug(void)
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}

void Harl::info(void)
{
	std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}

void Harl::warning(void)
{
	std::cout << "I think I deserve to have some extra bacon for free. I've been coming for years whereas you started working here since last month." << std::endl;
}

void Harl::error(void)
{
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level)
{
	//void (Harl::*func_arr[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	int nbr = atoi(level.c_str());
	if (nbr > 4 || nbr < 1)
	{
		std::cerr << "harl doesn't know what to say..." << std::endl;
		return ;
	}
	(this->*func_arr[nbr - 1])();

}
