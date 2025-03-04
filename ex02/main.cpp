/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 22:58:35 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/04 23:02:03 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int	main()
{
	Array<int> empty;
	std::cout << "Size of empty array: " << empty.size() << std::endl;

	Array<int> numbers(5);
	std::cout << "Size of numbers array: " << numbers.size() << std::endl;

	for (unsigned int i = 0; i < numbers.size(); i++)
	{
		numbers[i] = i * 10;
	}

	for (unsigned int i = 0; i < numbers.size(); i++)
	{
		std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;
	}

	Array<int> copy = numbers;
	copy[2] = 999;

	std::cout << "\nAfter modifying the copy:" << std::endl;
	std::cout << "numbers[2] = " << numbers[2] << std::endl;
	std::cout << "copy[2] = " << copy[2] << std::endl;

	Array<std::string> strings(3);
	strings[0] = "Hello";
	strings[1] = "Robio";
	strings[2] = "!";

	for (unsigned int i = 0; i < strings.size(); i++)
	{
		std::cout << strings[i] << " ";
	}
	std::cout << std::endl;

	try
	{
		numbers[10] = 0;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception caught: index out of bounds" << std::endl;
	}
	return (0);
}
