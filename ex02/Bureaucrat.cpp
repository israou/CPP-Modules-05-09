/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 22:52:37 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 03:50:48 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(const std::string& name, int grade) : name(name)
{
	std::cout << "Bureaucrat Consructor called !" << std::endl;

	if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
	if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
	this->grade = grade;
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat Destructor called !" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade)
{
	std::cout << "Bureaucrat copy constructor called !" << std::endl;
	// this->name = other.name;
	// this->grade = other.grade;
}

Bureaucrat&	Bureaucrat::operator=(const Bureaucrat& other)
{
	std::cout << "Copy assignment called!" << std::endl;
	if (this != &other)//name const on peut pas le modifier
		this->grade = other.grade;
	return (*this);
}

const std::string& Bureaucrat::getName()const
{
	return (this->name);
}

int	Bureaucrat::getGrade()const
{
	return (this->grade);
}

void	Bureaucrat::incrementGrade()
{
	if (grade <= 1)
		throw Bureaucrat::GradeTooHighException();
	grade--;
}

void	Bureaucrat::decrementGrade()
{
	if (grade >= 150)
		throw Bureaucrat::GradeTooLowException();
	grade++;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade too high");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& bureaucrat)
{
	out << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
	return out;
}

void Bureaucrat::signAForm(AForm& form)
{
	try
	{
		form.beSigned(*this);
		std::cout << this->getName() << " signed " << form.getName() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << this->getName() << " couldn't sign " << form.getName()
				<< " because " << e.what() << std::endl;
	}
}

void Bureaucrat::executeForm(AForm const & form) const
{
	try
	{
		form.execute(*this);//essaie d executer le formulaire
		std::cout << this->getName() << " executed " << form.getName() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << this->getName() << " couldn't execute " << form.getName()
					<< " because " << e.what() << std::endl;
	}
}

//quand je fais form.execute(*this) <-- execute() est la fonction virtuelle pure dans AForm
//elle est implementée dans les classes derivées
//le programme choisit automatiquement la bonne version de execute en fonction du type réel du formulaire
//c est le polymorphisme
// Si form est un ShrubberyCreationForm, il appellera la version de ShrubberyCreationForm
// Si form est un RobotomyRequestForm, il appellera la version de RobotomyRequestForm
// Si form est un PresidentialPardonForm, il appellera la version de PresidentialPardonForm
// C'est pour ça que c'est une fonction virtuelle !