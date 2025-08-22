/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/22 21:44:54 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed():fixed_point_num(0)
{
	
}

Fixed::Fixed(const int num):fixed_point_num(num << bit_num)
{
}

Fixed::Fixed(const float num)
{
	int integer;
	int fraction;
	
	integer = num;
	fraction = roundf((num - integer) * 256);
	fixed_point_num = (integer << bit_num) + fraction;// num * 256
}

Fixed::Fixed(const Fixed &new_obj)
{
	fixed_point_num = new_obj.getRawBits();
}

Fixed& Fixed::operator=(const Fixed &new_obj)
{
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

}
bool Fixed::operator>(const Fixed &num1) const // const for calling const obj
{
	return (this->toFloat() > num1.toFloat());
}

bool Fixed::operator<(const Fixed &num1) const
{
	return (this->toFloat() < num1.toFloat());
}

bool Fixed::operator>=(const Fixed &num1) const
{
	return (this->toFloat() >= num1.toFloat());
}

bool Fixed::operator<=(const Fixed &num1) const
{
	return (this->toFloat() <= num1.toFloat());
}

bool Fixed::operator==(const Fixed &num1) const
{
	return (this->toFloat() == num1.toFloat());
}

bool Fixed::operator!=(const Fixed &num1) const
{
	return (this->toFloat() != num1.toFloat());
}


Fixed Fixed::operator*(const Fixed &num1) const
{
	Fixed tmp(this->toFloat() * num1.toFloat());
	return tmp;
}

Fixed Fixed::operator/(const Fixed &num1) const
{
	if(num1.toFloat() == 0)
		return Fixed(INFINITY);
	Fixed tmp(this->toFloat() / num1.toFloat());
	return tmp;
}

Fixed Fixed::operator+(const Fixed &num1) const
{
	Fixed tmp(this->toFloat() + num1.toFloat());
	return tmp;
}

Fixed Fixed::operator-(const Fixed &num1) const
{
	Fixed tmp(this->toFloat() - num1.toFloat());
	return tmp;
}

Fixed& Fixed::operator++(void) 
{
	this->fixed_point_num += 1;
	return (*this);
}

Fixed Fixed::operator++(int) 
{
	Fixed tmp = *this;
	this->fixed_point_num += 1;
	return (tmp);
}

Fixed& Fixed::min(Fixed &num1, Fixed &num2)
{
	if (num1 < num2)
		return (num1);
	return (num2);
}

const Fixed& Fixed::min(const Fixed &num1, const Fixed &num2)
{
	if (num1 < num2)
		return (num1);
	return (num2);
}

Fixed& Fixed::max(Fixed &num1, Fixed &num2)
{
	if (num1 > num2)
		return (num1);
	return (num2);
}

const Fixed& Fixed::max(const Fixed &num1, const Fixed &num2)
{
	if (num1 > num2)
		return (num1);
	return (num2);
}
