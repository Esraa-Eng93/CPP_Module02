/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/22 21:45:07 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define	FIXED_HPP

#include <iostream>
#include <string>
#include <cmath>

class Fixed
{
	private:
		int	fixed_point_num;
		static const int bit_num = 8;
	public:
		Fixed();
		Fixed(const int num);
		Fixed(const float num);
		Fixed(const Fixed &new_obj);
		Fixed& operator=(const Fixed &new_obj);
		int getRawBits( void ) const;
		void setRawBits( int const raw );
		float toFloat( void ) const;
		int toInt( void ) const;
		bool operator>(const Fixed &num1) const;
		bool operator<(const Fixed &num1) const;
		bool operator>=(const Fixed &num1) const;
		bool operator<=(const Fixed &num1) const;
		bool operator==(const Fixed &num1) const;
		bool operator!=(const Fixed &num1) const;
		Fixed operator*(const Fixed &num1) const;
		Fixed operator/(const Fixed &num1) const;
		Fixed operator+(const Fixed &num1) const;
		Fixed operator-(const Fixed &num1) const;
		Fixed& operator++(void);
		Fixed operator++(int);
		static Fixed& min(Fixed &num1, Fixed &num2);
		static const Fixed& min(const Fixed &num1, const Fixed &num2);
		static Fixed& max(Fixed &num1, Fixed &num2);
		static const Fixed& max(const Fixed &num1, const Fixed &num2);

		~Fixed();
};

std::ostream &operator<<(std::ostream &out, const Fixed &obj);

#endif