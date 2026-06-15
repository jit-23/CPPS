/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 15:38:03 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/23 20:47:16 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"
/* feito */
int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cout << "Error: Wrong number of args" << std::endl;
		return 1;
	}
	std::fstream file;
	std::fstream file_replace;
	std::string input;
	std::string output;
	std::string file_replace_str = "";
	std::string og_file = av[1];
	
	file_replace_str = og_file + ".replace";
	file.open(av[1], std::ios::in);
	if (file.fail()) 
	{
		std::cout << "Error: couldnt open required file" << std::endl;
		return 2;
	}
	file_replace.open(file_replace_str.c_str() , std::ios::out);
	if (file_replace.is_open()) 
	{
		while(getline(file, input))
		{
			output = _replace(input, av[2], av[3]); // av[2] -  target , av[3] - replacement;
			file_replace <<  output;
			if (file.peek() != EOF)
				file_replace << '\n';
		}
	}
	else {
		std::cout << "Error: couldnt open required file" << std::endl;
		return 2;
	}
	
	
	return 0;
}

