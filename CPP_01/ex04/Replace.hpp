/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 18:21:00 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/23 18:24:05 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REPLACE_HPP 
#define REPLACE_HPP

#include <fstream>
#include <iostream>
#include <cctype>
#include <cstring>
#include <cstdlib>

std::string _replace(std::string line, std::string target, std::string replacement);
bool starts_with(std::string line, std::string target, int i);


#endif