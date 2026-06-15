/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 18:17:30 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/28 19:10:24 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cctype>
#include <cstdlib>
#include <cmath> // ONLY roundf

# define RED "\x1b[31m"
# define RESET "\x1b[0m"

class Fixed
{
private:
	int value;
	static const int frac_bts;
public:
	Fixed(void); //: value(0) {}
	Fixed(const int val);
	Fixed(const float val);
	~Fixed(void);
	Fixed(const Fixed& other) ;
	Fixed& operator=(const Fixed& other);
	int getRawBits(void) const;
	void setRawBits(int const raw);
	float toFloat( void ) const;
	int toInt( void ) const;

bool operator<(const Fixed& other);

bool operator>(const Fixed& other);

bool operator<=(const Fixed& other);

bool operator>=(const Fixed& other);

bool operator==(const Fixed& other);

bool operator!=(const Fixed& other);

Fixed operator-(const Fixed& other);

Fixed operator+(const Fixed& other);

Fixed operator*(const Fixed& other);

Fixed operator/(const Fixed& other);


Fixed operator++(int); // example: x++
Fixed& operator++(); // example: ++x

Fixed operator--(); // example: --x

Fixed operator--(int); // example: x--

static const Fixed& max(Fixed const  &one, Fixed const  &two);
static const Fixed& min(Fixed const &one, Fixed const &two);

};

std::ostream&	operator<<(std::ostream &o, Fixed const &fixed);

#endif