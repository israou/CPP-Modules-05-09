/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 00:36:49 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 03:31:43 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string& target) : AForm("Robotomy Request", signGrade, execGrade),
target(target)
{
	std::cout << "ROBOTOMYREQUESTFORM CONSTRUCTOR CALLED" << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	std::cout << "ROBOTOMY DESTRUCTOR CALLED" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other),
target(other.target)
{
	std::cout << "ROBOTOMY COPY CONSTRUCTOR CALLED" << std::endl;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
	if (this != &other)
	{
		AForm::operator=(other);
	}
	return (*this);
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	if (!this->getIsSigned())
		throw AForm::GradeTooLowException();
	if (executor.getGrade() > this->getGradeRequiredToExecute())
		throw AForm::GradeTooLowException();

	std::cout << "* VRRRRR... BZZZZZZ... DRILLING NOISES *" << std::endl;

	if (rand() % 2)// 50% de chance
	//rand genere un nbre aleatoire, %2 reste de / par 2 (soit 1 soit 0)
	//1 -> (50 % des cas) : succes
	//0 -> (50% des cas ) : echec
		std::cout << target << " has been robotomized successfully!" << std::endl;
	else
		std::cout << "Robotomization of " << target << " failed." << std::endl;
}