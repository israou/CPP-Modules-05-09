/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 02:31:05 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/08 23:36:06 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main()
{
	try
	{
		Span sp = Span(5);

		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;

		try
		{
			std::cout << "Testing exception handling: " << std::endl;
			sp.addNumber(100);
		}
		catch (const std::exception &e)
		{
			std::cout << "Exception caught as expected: " << e.what() << std::endl;
		}
	}
	catch (const std::exception &e)
	{
		std::cerr << "Unexpected exception in basic test: " << e.what() << std::endl;
	}

	try
	{
		Span largeSpan(10000);

		std::srand(std::time(NULL));
		for (int i = 0; i < 10000; ++i)
		{
			largeSpan.addNumber(std::rand());
		}
		std::cout << "Large span - Shortest: " << largeSpan.shortestSpan() << std::endl;
		std::cout << "Large span - Longest: " << largeSpan.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << std::endl;
	}

	try
	{
		Span sp2(5);
		std::vector<int> numbers;
		numbers.push_back(1);
		numbers.push_back(5);
		numbers.push_back(10);

		sp2.addRange(numbers.begin(), numbers.end());
		sp2.addNumber(15);
		sp2.addNumber(20);

		std::cout << "Added range - Shortest: " << sp2.shortestSpan() << std::endl;
		std::cout << "Added range - Longest: " << sp2.longestSpan() << std::endl;

		std::vector<int> tooMany;
		tooMany.push_back(100);
		sp2.addRange(tooMany.begin(), tooMany.end());
	}
	catch (const std::exception &e)
	{
		std::cerr << "Exception (expected): " << e.what() << std::endl;
	}

	return (0);
}
