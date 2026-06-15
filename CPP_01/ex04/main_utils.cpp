/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 18:23:04 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/23 18:25:39 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"


bool starts_with(std::string line, std::string target, int i)
{
	if (line.size() - i < target.size())
		return false;
	for (int j = 0; j < (int)target.size(); j++)
	{
		if (line[i + j] != target[j])
			return false;
	}
	return true;
}

std::string _replace(std::string line, std::string target, std::string replacement)
{
	std::string output = "";
	int sz = line.size();

	for (int i = 0; i < sz; i++)
	{
		if (line[i] != target[0])
			output += line[i];
		else
		{
			if (starts_with(line, target, i))
			{
				output += replacement;
				i += target.size() - 1;
			}
			else
				output += line[i];		
		}
	}
	return output;
}