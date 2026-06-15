/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 17:30:51 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/23 18:29:39 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include <cctype>
#include "Harl.hpp"


int main(void)
{
	Harl harl;

	harl.complain("0"); // non existing
	harl.complain("1"); // debug
	harl.complain("2"); // info
	harl.complain("3"); // warning
	harl.complain("4"); // error

	/* harl.complain("0"); */ // non existing
/* 	harl.complain("0");
	harl.complain("0");
	harl.complain("0");
	harl.complain("0");
	harl.complain("0");
	harl.complain("0");
	harl.complain("1"); // debug
	harl.complain("1"); // debug
	harl.complain("1"); // debug
	harl.complain("1"); // debug
	harl.complain("1"); // debug
	harl.complain("1"); // debug
	harl.complain("2"); // info
	harl.complain("2"); // info
	harl.complain("2"); // info
	harl.complain("2"); // info
	harl.complain("3"); // warning
	harl.complain("3"); // warning
	harl.complain("3"); // warning
	harl.complain("3"); // warning
	harl.complain("4"); // error
	harl.complain("4"); // error
	harl.complain("4"); // error
	harl.complain("4"); // error
	harl.complain("4"); // error
	harl.complain("4"); // error */
	return 0;
}
