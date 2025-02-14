/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 02:01:22 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/14 03:24:04 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(const std::string& name, int gradeToSign, int gradeToExecute) : name(name),
isSigned(false),
gradeRequiredToSign(gradeToSign),
gradeRequiredToExecute(gradeToExecute)
{
	std::cout << "Form Constructor called" << std::endl;
	if (gradeToSign < 1 || gradeToExecute < 1)
		throw Form::GradeTooHighException();
	if (gradeToSign > 150 || gradeToExecute > 150)
		throw Form::GradeTooLowException();
}

Form::~Form()
{
	std::cout << "Form Destructor called" << std::endl;
}

Form::Form(const Form& other) : name(other.name), isSigned(other.isSigned),
gradeRequiredToSign(other.gradeRequiredToSign),
gradeRequiredToExecute(other.gradeRequiredToExecute)
{
	// std::cout "Form Copy Constructor called" << std::endl;
}

Form&	Form::operator=(const Form& other)
{
	std::cout << "Form Copy Assignment called" << std::endl;
	if (this != & other)
	{
		this->isSigned = other.isSigned;
		//je copie pas les const
	}
	return (*this);
}

bool	Form::getIsSigned()const
{
	return (this->isSigned);
}

int	Form::getGradeRequiredToSign()const
{
	return (this->gradeRequiredToSign);
}

int	Form::getGradeRequiredToExecute()const
{
	return (this->gradeRequiredToExecute);
}

void	Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->getGradeRequiredToSign())  // N'oublie pas les parenthèses pour getGrade()
		throw Form::GradeTooLowException();
	this->isSigned = true;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high for form");
}

const char* Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low for form");
}

const std::string& Form::getName()const
{
	return (this->name);
}

std::ostream& operator<<(std::ostream& out, const Form& form)
{
	out << "Form: " << form.getName()
		<< ", Sign Grade: " << form.getGradeRequiredToSign()
		<< ", Execute Grade: " << form.getGradeRequiredToExecute()
		<< ", Status: " << (form.getIsSigned() ? "Signed" : "Not signed");
	return (out);
}
