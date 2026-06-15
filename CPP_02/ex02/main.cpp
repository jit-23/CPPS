/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 06:12:31 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/02/04 06:37:47 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Fixed.hpp"

const int Fixed::frac_bts = 8;


/* int main(void) 
{
	Fixed	a;
	Fixed	b( a );
	Fixed	c;
	c = b;

	std::cout << a.getRawBits() << std::endl;
	std::cout << b.getRawBits() << std::endl;
	std::cout << c.getRawBits() << std::endl;
	return 0;
}
 */



int main( void ) {
Fixed a(2);
Fixed b(1);

{
if (a == b)
	std::cout << "a and b are equal" << std::endl;
else
	std::cout << "a and b are different" << std::endl;	
std::cout << "------------------------" << std::endl;
if (a != b)
	std::cout << "a and b are different" << std::endl;
else
	std::cout << "a and b are equal" << std::endl;	
std::cout << "------------------------" << std::endl;

if (a > b)
	std::cout << "a is bigger than b" << std::endl;	
else
	std::cout << "a is smaller than b" << std::endl;
std::cout << "------------------------" << std::endl;
if (a < b)
	std::cout << "a is smaller than b" << std::endl;	
else
	std::cout << "a is bigger than b" << std::endl;	
std::cout << "------------------------" << std::endl;

if (a >= b)
	std::cout << "a is equal or greater than b" << std::endl;
else
	std::cout << "a is smaller than b" << std::endl;
std::cout << "------------------------" << std::endl;
if (a <= b)
	std::cout << "a is smaller than b" << std::endl;
else
	std::cout << "a is equal or greater than b" << std::endl;
std::cout << "------------------------" << std::endl;
}

{
	std::cout << a + b << std::endl;
	std::cout << a - b << std::endl;
	std::cout << a * b << std::endl;
	std::cout << a / b << std::endl;	
	std::cout << "====================" << std::endl;
}

{
	std::cout << ++a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << "====================" << std::endl;
}

{
	std::cout << --b << std::endl;
	std::cout << b-- << std::endl;
	std::cout << b << std::endl;
	std::cout << "====================" << std::endl;
}

{
	std::cout << Fixed::max(a,b) << std::endl;
	std::cout << Fixed::min(a,b) << std::endl;
	std::cout << "====================" << std::endl;

}

/*  {
	std::cout << a - b << " <-(-)" << std::endl;
	std::cout << a + b << " <-(+)" << std::endl;
	std::cout << a / b << " <-(/)" << std::endl;
	std::cout << a * b << " <-(*)" << std::endl;
}  */

/* {
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout    << ++a << "|STOP|" << std::endl;
	std::cout   << a++ << "|STOP|" << std::endl;
	std::cout    << ++b << "|STOP|" << std::endl;
	std::cout   << b++ << "|STOP|" << std::endl;
} */

//std::cout  << a-b << std::endl;
//std::cout << ++a << std::endl;
//std::cout << a << std::endl;
//std::cout << a++ << std::endl;
//std::cout << a << std::endl;
//std::cout << b << std::endl;

return 0;
}