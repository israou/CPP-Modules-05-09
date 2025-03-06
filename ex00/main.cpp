/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 01:11:05 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/06 01:22:40 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int main()
{
	std::vector<int> vec;
	for (int i = 0; i < 10; i++)
		vec.push_back(i);
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 5);
		std::cout << "Found value: " << *it << std::endl;
		it = easyfind(vec, 20);
	}
	catch (const std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	//test w list

	std::list<int> lst;
	for (int i = 0; i < 10; i++)
		lst.push_back(i * 2);
	try
	{
		std::list<int>::iterator it = easyfind(lst, 6);
		std::cout << "Found value: " << *it << std::endl;

		it = easyfind(lst, 7);
	}
	catch (const std::exception & e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	return (0);
}