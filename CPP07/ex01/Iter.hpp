/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 22:56:21 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/04 22:56:22 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

#include <iostream>

template <typename T, typename Func>
void	iter(T*array, unsigned int length, Func f)
{
	if (array == NULL)
		return ;
	for (unsigned int i = 0; i < length; i++)
		f(array[i]);
}

#endif