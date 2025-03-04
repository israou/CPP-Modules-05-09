/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 22:56:30 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/04 22:56:31 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Iter.hpp"

template <typename T>
void	print(const T& x)
{
	std::cout << x << " ";
}

template <typename T>
void	increment(T& x)
{
	x++;
}

void	ToUpper(std::string& str)
{
	for (size_t i = 0; i < str.length(); i++)
	{
		str[i] = std::toupper(str[i]);
	}
}

int main()
{
	int intArray[5] = {1, 2, 3, 4, 5};
	std::cout << "Integer array before: ";
	iter(intArray, 5, print<int>);
	std::cout << std::endl;

	iter(intArray, 5, increment<int>);

	std::cout << "Integer array after increment: ";
	iter(intArray, 5, print<int>);
	std::cout << std::endl;

	//test avec tableaux de chaines
	std::cout << "\n\t TEST W' ARRAY OF STRINGS" << std::endl;
	std::string strArray[3] = {"hello", "Robio", "iter"};
	std::cout << "String array before: ";
	iter(strArray, 3, print<std::string>);
	std::cout << std::endl;

	iter(strArray, 3, ToUpper);
	std::cout <<"String after uppercase: ";
	iter(strArray, 3, print<std::string>);
	std::cout << std::endl;

	return (0);
}
