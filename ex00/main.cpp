/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 00:59:04 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/13 02:01:42 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main()
{
	try
	{
		std::cout << "\n Test 1 :::: CONSTRUCTION NORMALE ::::" << std::endl;
		Bureaucrat b1("Robio", 100);
		std::cout << b1 << std::endl;

		std::cout << "\n Test 2 :::: INCREMENTATION/DECREMENTATION ::::" << std::endl;
		b1.incrementGrade();
		std::cout << "After incrementation : " << b1 << std::endl;
		b1.decrementGrade();
		std::cout << "After decrementation : " << b1 << std::endl;

		std::cout << "\n Test 3 :::: GRADE TOO HIGH ::::" << std::endl;
		Bureaucrat b2("ROBISSA", 0);
	}
	catch (const Bureaucrat::GradeTooHighException& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	try
	{
		std::cout << "\n Test 4 :::: GRADE TOO LOW ::::" << std::endl;
		Bureaucrat b3("ROBISS", 151);
	}
	catch (const std::exception& e)//catch generique , attrape toutes les exceptions qui heritent de std::exception
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	try
	{
		std::cout << "\n Test 5 :::: LIMITS OF INCREMENTATION ::::" << std::endl;
		Bureaucrat b4("ROBIO_2.0", 1);
		std::cout << b4 << std::endl;
		std::cout << "ATTEMPT TO INCREMENT GRADE 1..." << std::endl;
		b4.incrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}


	try
	{
		std::cout << "\n Test 6 :::: LIMITS OF DECREMENTATION ::::" << std::endl;
		Bureaucrat b5("XOXO", 150);
		std::cout << b5 << std::endl;
		std::cout << "ATTEMPT TO DECREMENT GRADE 150" << std::endl;
		b5.decrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	return (0);
}