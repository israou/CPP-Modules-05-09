/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 00:55:32 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 03:30:07 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm(const std::string& target) : AForm("Presidential Pardon", signGrade, execGrade),
target(target)
{
	std::cout << "PRESIDENTPARONFORM COSTRUCTOR CALLED" << std::endl;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	std::cout << "PRESIDENTIALPARDONFORM DESTRUCTOR CALLED" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm(other),
target(other.target)
{
	std::cout << "PRESIDENTIALPARDONFORM COPY CONSTRUCTOR CALLED" << std::endl;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
	if (this != &other)
	{
		AForm::operator=(other);
	}
	return (*this);
}

void	PresidentialPardonForm::execute(Bureaucrat const & executor)const
{
	if (!this->getIsSigned())
		throw AForm::GradeTooLowException();
	if (executor.getGrade() > this->getGradeRequiredToExecute())
		throw AForm::GradeTooLowException();

	std::cout << target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}
