/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 04:13:29 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 04:24:10 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
	std::cout << "INTERN CONSTRUCTOR CALLED" << std::endl;
}

Intern::Intern(const Intern& other)
{
	std::cout << "INTERN COPY CONSTRUCTOR CALLED" << std::endl;
}

Intern::~Intern()
{
	std::cout << "INTERN DESTRUCTOR CALLED" << std::endl;
}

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

	//index pour quel formulaire créer
	int formIndex = -1;

	for (int i = 0; i < 3; i++) //cherche le type de formulaire demandé
	{
		 if (formName == formTypes[i])
		 {
			formIndex = i;
			break;
		 }
	}

	//crée le formulaire approprié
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
			std::cout << "Error: Form type \"" << formName << "\" doesn't exist" << std::endl;
			return NULL;
	}
	std::cout << "Intern creates " << formName << std::endl;
	return (form);
}