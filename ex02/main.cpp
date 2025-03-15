/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 01:04:54 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/15 00:43:45 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int main(int ac, char **av)
{
	if (ac <= 1)
	{
		std::cerr << "Error: No input provided" << std::endl;
		return (1);
	}
	try
	{
		PmergeMe sorter;
		sorter.process(ac, av);
	}
	catch (std::exception &e)
	{
		return (1);
	}
	return (0);
}