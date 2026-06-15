/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 02:41:38 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/27 06:09:29 by fde-jesu         ###   ########.fr       */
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
// int to fixed point
Fixed::Fixed(const int val) : value(val)
{
	std::cout << "Default constructor called" << std::endl;
	value = value * ( 1 << frac_bts);
}
// float to fixed point
Fixed::Fixed(const float val)
{
	std::cout << "Default constructor called" << std::endl;
	/* value = value << frac_bts; */
	/* value = static_cast<int>(val) * (1 << frac_bts) */ ;
	value = roundf(val * (1 << frac_bts));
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

/* std::ostream& operator<<(std::ostream& os, const A& a) {
    os << a.val; // Output the value of 'val'
    return os;
 */
std::ostream& operator<<(std::ostream& stream,const  Fixed& other)
{
	stream << other.toFloat();
	return(stream);
}

float Fixed::toFloat( void ) const
{
	return 	((float)(this->value) / (float)(1 << frac_bts));
	
	//return (a);
}

int Fixed::toInt( void ) const
{
	return (this->value) / ( 1 << frac_bts);
}