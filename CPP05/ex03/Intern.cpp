/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 04:13:29 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/16 23:41:07 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(const Intern& other)
{
	std::cout << "INTERN COPY CONSTRUCTOR CALLED" << std::endl;
}

Intern::~Intern() {}

Intern&	Intern::operator=(const Intern& other)
{
	std::cout << "INTERN COPY ASSIGNMENT CALLED" << std::endl;
	(void)other;
	return (*this);
}

AForm* Intern::makeForm(std::string formName, std::string target)
{
	const std::string formTypes[] = {
		 "shrubbery creation",
		 "robotomy request",
		 "presidential pardon"
	};

	int formIndex = -1;

	for (int i = 0; i < 3; i++)
	{
		 if (formName == formTypes[i])
		 {
			formIndex = i;
			break;
		 }
	}
	AForm* form = NULL;
	switch (formIndex)
	{
		 case 0:
			form = new ShrubberyCreationForm(target);
			break;
		 case 1:
			form = new RobotomyRequestForm(target);
			break;
		 case 2:
			form = new PresidentialPardonForm(target);
			break;
		 default:
			throw std::runtime_error("Error: Form type \"" + formName + "\" doesn't exist");
	}
	std::cout << "Intern creates " << formName << std::endl;
	return (form);
}