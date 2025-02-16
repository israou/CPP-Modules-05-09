/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 22:55:40 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/17 00:19:10 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
	try
	{
		Intern Intern;
		Bureaucrat boss("Boss", 1);

		AForm* form1 = Intern.makeForm("robotomy request", "ROBS");
		if (form1)
		{
			boss.signAForm(*form1);
			boss.executeAForm(*form1);
			delete form1;
		}


		AForm* form4 = Intern.makeForm("shrubbery creation", "Robio");
		if (form4)
		{
			boss.signAForm(*form4);
			boss.executeAForm(*form4);
			delete form1;
		}


		std::cout << "\n====Test presidential pardon" << std::endl;
		AForm* form3 = Intern.makeForm("presidential pardon", "Alice");
		if (form3)
		{
			boss.signAForm(*form3);
			boss.executeAForm(*form3);
			delete form3;
		}

		std::cout << "\n====Test of invalid form=====" << std::endl;
		AForm* form2 = Intern.makeForm("invalid form", "target");
		if (form2)
			delete form2;
	}
	catch(const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	return 0;
}