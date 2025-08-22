/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/22 11:04:32 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main( void ) {
Fixed a;
Fixed c(3);
std::cout << "c = " << c << std::endl;
Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
std::cout << a << std::endl;
std::cout << ++a << std::endl;
std::cout << a << std::endl;
std::cout << a++ << std::endl;
std::cout << a << std::endl;
std::cout << b << std::endl;
std::cout << Fixed::max( a, b ) << std::endl;
std::cout << Fixed::min( a, b ) << std::endl;
std::cout << "Is a > b : " << a.operator>(b)<<"\n";
std::cout << "Is a < b : " << a.operator<(b)<<"\n";
std::cout << "Is a >= b : " << a.operator>=(b)<<"\n";
std::cout << "Is a <= b : " << a.operator<=(b)<<"\n";
std::cout << "Is a == b : " << a.operator==(b)<<"\n";
std::cout << "Is a != b : " << a.operator!=(b)<<"\n";
std::cout << "Is c != b : " << b.operator!=(c)<<"\n";
std::cout << "Is c * b = " << c * b <<"\n";
std::cout << "Is c / b = " << c / b <<"\n";
std::cout << "Is c / a = " << c / 0 <<"\n";
std::cout << "Is c + b = " << c + b <<"\n";
std::cout << "Is c - b = " << c - b <<"\n";
std::cout << "a = " << a.toFloat() << std::endl;
std::cout << "b = " << b.toFloat() << std::endl;
std::cout << "c = " << c.toFloat() << std::endl;

 
return 0;
}