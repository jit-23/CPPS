/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 18:17:30 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/25 02:41:59 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cctype>
#include <cstdlib>
#include <cmath> // ONLY roundf



class Fixed
{
private:
	int value;
	static const int frac_bts;
public:
	Fixed(void); //: value(0) {}
	~Fixed(void);
	Fixed(const Fixed& other) ;
	Fixed& operator=(const Fixed& other);
	int getRawBits(void) const;
	void setRawBits(int const raw);
};


#endif