/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 23:19:56 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 03:29:22 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : target(target),
AForm("Shrubbery Creation", signGrade, execGrade)
{
	std::cout << "SHRRUBBERRYCREATIONFORM CONSTRUCTOR CALLED" << std::endl;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "SHRRUBBERRYCREATIONFORM DESTRUCTOR CALLED" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other),
target(other.target)
{
	std::cout << "SHRUBBERYCREATIONFORM COPY CONSTRUCTOR CALLED" << std::endl;
}

ShrubberyCreationForm&	ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
	if (this != &other)
	{
		AForm::operator=(other);
	}
	return (*this);
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	if (!this->getIsSigned())//if lform est signé
		throw AForm::GradeTooLowException();
	if (executor.getGrade() > this->getGradeRequiredToExecute())//si le grade de l executeur est suffisant
		throw AForm::GradeTooLowException();

	std::ofstream outFile((this->target + "_shrubbery").c_str());
	if (!outFile.is_open())
		throw std::runtime_error("Cannot create file");//classe d exceptio standard

	outFile << "    /\\    " << std::endl;
	outFile << "   /\\*\\   " << std::endl;
	outFile << "  /\\O\\*\\  " << std::endl;
	outFile << " /*/\\/\\/\\ " << std::endl;
	outFile << "/\\O\\/\\*\\/\\" << std::endl;
	outFile << "      ||    " << std::endl;
	outFile << "      ||    " << std::endl;
	outFile << "      ||    " << std::endl;

	outFile.close();
}