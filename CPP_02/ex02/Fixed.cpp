/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 02:41:38 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/02/04 06:37:14 by fde-jesu         ###   ########.fr       */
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
	value = value * /* 256 */( 1 << frac_bts);
}
// float to fixed point
Fixed::Fixed(const float val)
{
	std::cout << "Default constructor called" << std::endl;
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

std::ostream& operator<<(std::ostream& stream,const  Fixed& other)
{
	stream << other.toFloat();
	return(stream);
}

float Fixed::toFloat( void ) const
{
	return 	((float)(this->value) / (float)(1 << frac_bts));
}

int Fixed::toInt( void ) const
{
	return (this->value) / ( 1 << frac_bts);
}

Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->value = other.getRawBits();
	return *this;
}

/* ex02 */
/* < <=  > >=  == != */

bool Fixed::operator<(const Fixed& other)
{
	return (getRawBits() < other.getRawBits());
}

bool Fixed::operator>(const Fixed& other)
{
	return (getRawBits() > other.getRawBits());
}

bool Fixed::operator<=(const Fixed& other)
{
	return (getRawBits() <= other.getRawBits());
}

bool Fixed::operator>=(const Fixed& other)
{
	return (getRawBits() >= other.getRawBits());
}

bool Fixed::operator==(const Fixed& other)
{
	return (getRawBits() == other.getRawBits());
}

bool Fixed::operator!=(const Fixed& other)
{
	return (getRawBits() != other.getRawBits());
}

/* x--x x++x */

Fixed Fixed::operator-(const Fixed& other)
{
	Fixed result;
	
	result.setRawBits(this->getRawBits() - other.getRawBits());
	return result;
}
 
Fixed Fixed::operator+(const Fixed& other)
{
	Fixed result;
	result.setRawBits(this->getRawBits() + other.getRawBits());
	return result;
}

Fixed Fixed::operator*(const Fixed& other)
{
	Fixed result;
	int a = (this->getRawBits() ) * (other.getRawBits() );	
	result.setRawBits(a >> frac_bts);
	return result;
}

Fixed Fixed::operator/(const Fixed& other)
{
	Fixed result;
	if (other.getRawBits() == 0)
	{
		std::cerr << RED << "program can't handle division by 0" <<  RESET << std::endl;
		result.setRawBits(0);
		return (result);
	}
	int a = this->getRawBits() / (other.getRawBits() >> frac_bts);
	result.setRawBits(a);
	return (result);
}

Fixed& Fixed::operator++() // example: ++x
{
	value += /* 256 */ (1<<frac_bts);
	return *this;
}

Fixed Fixed::operator++(int) // example: x++
{
	Fixed prev = (*this);
	this->value += (1<<frac_bts);
	return prev;
}

Fixed Fixed::operator--() // example: --x
{
	this->value -= (1<<frac_bts);
	return *this;
}

Fixed Fixed::operator--(int) // example: x--
{
	Fixed prev(*this);
	this->value-= (1<< frac_bts);
	return prev;
}

Fixed const &Fixed::max(Fixed const &one, Fixed const &two){
	if (one.value >= two.value)
		return (one);
	return (two);
}

Fixed const  &Fixed::min(Fixed const &one, Fixed const  &two){
	if (one.value <= two.value)
		return (one);
	return (two);
}