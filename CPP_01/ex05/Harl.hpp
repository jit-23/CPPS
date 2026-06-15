/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 16:37:27 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/21 18:31:28 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
#define HARL_HPP

#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>

class Harl
{
private:
	void debug(void);  //level1
	void info(void);   //level2
	void warning(void);//level3
	void error(void);  //level4
public:
	void	 (Harl::*func_arr[4])(void);// = {debug, info,warning, error};
	Harl();
	~Harl();
	void complain(std::string level);
};



#endif