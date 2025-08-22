/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/19 23:59:12 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed():fixed_point_num(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int num):fixed_point_num(num << bit_num)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float num)
{
	std::cout << "float constructor called" << std::endl;
	int integer;
	int fraction;
	
	integer = num;
	fraction = roundf((num - integer) * 256);
	fixed_point_num = (integer << bit_num) + fraction;// num * 256
}

Fixed::Fixed(const Fixed &new_obj)
{
	std::cout << "Copy constructor called" << std::endl;
	fixed_point_num = new_obj.getRawBits();
}

Fixed& Fixed::operator=(const Fixed &new_obj)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this == &new_obj)
		return (*this);
	fixed_point_num = new_obj.getRawBits();
	return (*this);
}
		
int Fixed::getRawBits( void ) const
{
	return(this->fixed_point_num);
}

void Fixed::setRawBits( int const raw )
{
	this->fixed_point_num = raw;
}

float Fixed::toFloat( void ) const
{
	return (fixed_point_num / 256.0f);
}
		
int Fixed::toInt( void ) const
{
	return (fixed_point_num >> bit_num); // num / 256
}

std::ostream &operator<<(std::ostream &out, const Fixed &obj)
{
	out << obj.toFloat(); // sent the value to print
	return (out);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}



