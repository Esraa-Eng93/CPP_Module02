/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esraa <esraa@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 13:41:54 by ealshorm          #+#    #+#             */
/*   Updated: 2025/08/22 21:33:41 by esraa            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	bool sign[3];
	if ((point.get_x() == c.get_x()) && (point.get_y() == c.get_y()))
		return (false);
	if ((point.get_x() == b.get_x()) && (point.get_y() == b.get_y()))
		return (false);
	if ((point.get_x() == a.get_x()) && (point.get_y() == a.get_y()))
		return (false);
	sign[0] = ((a.get_x() - point.get_x()) * (b.get_y() - a.get_y()) - (b.get_x() - a.get_x()) * (a.get_y() - point.get_y())) > 0;
	sign[1] = ((b.get_x() - point.get_x()) * (c.get_y() - b.get_y()) - (c.get_x() - b.get_x()) * (b.get_y() - point.get_y())) > 0;
	sign[2] = ((c.get_x() - point.get_x()) * (a.get_y() - c.get_y()) - (a.get_x() - c.get_x()) * (c.get_y() - point.get_y())) > 0;

	return sign[0] == sign[1] && sign[1] == sign[2];
}