/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 22:51:17 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/14 22:52:31 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string& name, int gradeToSign, int gradeToExecute) : name(name),
isSigned(false),
gradeRequiredToSign(gradeToSign),
gradeRequiredToExecute(gradeToExecute)
{
	std::cout << "AForm Constructor called" << std::endl;
	if (gradeToSign < 1 || gradeToExecute < 1)
		throw AForm::GradeTooHighException();
	if (gradeToSign > 150 || gradeToExecute > 150)
		throw AForm::GradeTooLowException();
}

AForm::~AForm()
{
	std::cout << "AForm Destructor called" << std::endl;
}

AForm::AForm(const AForm& other) : name(other.name), isSigned(other.isSigned),
gradeRequiredToSign(other.gradeRequiredToSign),
gradeRequiredToExecute(other.gradeRequiredToExecute)
{
	// std::cout "AForm Copy Constructor called" << std::endl;
}

AForm&	AForm::operator=(const AForm& other)
{
	std::cout << "AForm Copy Assignment called" << std::endl;
	if (this != & other)
	{
		this->isSigned = other.isSigned;
		//je copie pas les const
	}
	return (*this);
}

bool	AForm::getIsSigned()const
{
	return (this->isSigned);
}

int	AForm::getGradeRequiredToSign()const
{
	return (this->gradeRequiredToSign);
}

int	AForm::getGradeRequiredToExecute()const
{
	return (this->gradeRequiredToExecute);
}

void	AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->getGradeRequiredToSign())
		throw AForm::GradeTooLowException();
	this->isSigned = true;
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return ("Grade too high for Aform");
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low for Aform");
}

const std::string& AForm::getName()const
{
	return (this->name);
}

std::ostream& operator<<(std::ostream& out, const AForm& form)
{
	out << "AForm: " << form.getName()
		<< ", Sign Grade: " << form.getGradeRequiredToSign()
		<< ", Execute Grade: " << form.getGradeRequiredToExecute()
		<< ", Status: " << (form.getIsSigned() ? "Signed" : "Not signed");
	return (out);
}