/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 03:20:59 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/26 23:45:48 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

Base* generate(void)
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));

	int randomNum = std::rand() % 3;

	switch (randomNum) {
		case 0:
			std::cout << "Generated an instance of class A" << std::endl;
			return new A();
		case 1:
			std::cout << "Generated an instance of class B" << std::endl;
			return new B();
		case 2:
			std::cout << "Generated an instance of class C" << std::endl;
			return new C();
		default:
			return NULL;
	}
}

void identify(Base* p)
{
	if (dynamic_cast<A*>(p) != NULL)
	{
		std::cout << "A" << std::endl;
	}
	else if (dynamic_cast<B*>(p) != NULL)
	{
		std::cout << "B" << std::endl;
	}
	else if (dynamic_cast<C*>(p) != NULL)
	{
		std::cout << "C" << std::endl;
	}
	else
	{
		std::cout << "Unknown type" << std::endl;
	}
}

void identify(Base& p)
{
	try
	{
		A& a = dynamic_cast<A&>(p);
		(void)a;
		std::cout << "A" << std::endl;
		return ;
	}
	catch (std::bad_cast&)
	{}
	try
	{
		B& b = dynamic_cast<B&>(p);
		(void)b;
		std::cout << "B" << std::endl;
		return ;
	}
	catch (std::bad_cast&)
	{}

	try
	{
		C& c = dynamic_cast<C&>(p);
		(void)c;
		std::cout << "C" << std::endl;
		return ;
	}
	catch (std::bad_cast&)
	{
		std::cout << "Unknown type" << std::endl;
	}
}

int	main()
{
	Base* randomObj = generate();

	std::cout << "Identification using pointer: ";
	identify(randomObj);

	std::cout << "Identification using reference: ";
	identify(*randomObj);

	delete randomObj;

	return 0;
}
