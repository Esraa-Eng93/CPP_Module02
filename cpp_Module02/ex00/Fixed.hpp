/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/19 21:31:39 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define	FIXED_HPP

#include <iostream>
#include <string>

class Fixed
{
	private:
		int	fixed_point_num;
		static const int bit_num = 8;
	public:
		Fixed();
		Fixed(const Fixed &new_obj);
		Fixed& operator=(const Fixed &new_obj);
		int getRawBits( void ) const;
		void setRawBits( int const raw );
		~Fixed();
};

#endif