/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/02 23:28:40 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/02 23:37:48 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
# define WHATEVER_HPP

#include <iostream>

template < typename T >

void	swap(T & a, T & b)
{
	T Temp;
	Temp = a;
	a = b;
	b = Temp;
}

template < typename T >
T	max(T const & a, T const & b)
{
	return (a >= b ? a : b);
}

template < typename T >
T	min(T const & a, T const & b)
{
	return (a <= b ? a : b);
}

#endif