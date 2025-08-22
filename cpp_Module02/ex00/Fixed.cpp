/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/19 22:19:22 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed():fixed_point_num(0)
{
	std::cout << "Default constructor called" << std::endl;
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
	std::cout << "getRawBits member function called" << std::endl;
	return(this->fixed_point_num);
}

void Fixed::setRawBits( int const raw )
{
	this->fixed_point_num = raw;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}



