/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 22:55:40 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 04:30:32 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
	try
	{
		Intern someRandomIntern;
		Bureaucrat boss("Boss", 1);

		AForm* form1 = someRandomIntern.makeForm("robotomy request", "Bender");
		if (form1)
		{
			boss.signAForm(*form1);
			boss.executeForm(*form1);
			delete form1;
		}

		AForm* form2 = someRandomIntern.makeForm("invalid form", "target");
		if (form2)
			delete form2;

		AForm* form3 = someRandomIntern.makeForm("presidential pardon", "Alice");
		if (form3)
		{
			boss.signAForm(*form3);
			boss.executeForm(*form3);
			delete form3;
		}
	}
	catch(const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	return 0;
}