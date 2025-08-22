/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/22 20:48:56 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Fixed Point::get_x(void) const
{
	return (x);
}
Fixed Point::get_y(void) const
{
	return (y);
}
Point::Point():x(0), y(0)
{
	
}
Point::Point(const float num1, const float num2):x(num1), y(num2)
{
}
Point::Point(const Point &new_obj):x(new_obj.get_x()), y(new_obj.get_y()) 
{
	
}

Point& Point::operator=(const Point &new_obj)
{
	(void)new_obj;
	return (*this);
}

Point::~Point(){}