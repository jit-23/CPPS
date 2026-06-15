/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 02:41:38 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/25 02:42:15 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
//getter
int Fixed::getRawBits(void) const 
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->value);	
}

//setter
void Fixed::setRawBits(int const raw) 
{
	std::cout << "setRawBits member function called" << std::endl;
	this->value = raw;
}

// constructor
Fixed::Fixed(void) : value(0) 
{
	std::cout << "Default constructor called" << std::endl;
}

//destructor
Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;	
}

//copy constructor 
Fixed::Fixed(const Fixed &other)/*  : value(other.value) */
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->value = other.getRawBits();
	return *this;	
}