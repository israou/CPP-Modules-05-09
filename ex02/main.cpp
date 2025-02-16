/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 22:55:40 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/16 23:06:16 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
	try
	{
		std::cout << "\n=== Test ShrubberyCreationForm ===" << std::endl;
		Bureaucrat bob("Bob", 140);
		Bureaucrat jim("Jim", 130);
		ShrubberyCreationForm shrub("garden");

		std::cout << shrub << std::endl;
		bob.signAForm(shrub);
		jim.executeAForm(shrub);

		std::cout << "\n\n=== Test RobotomyRequestForm ===" << std::endl;
		Bureaucrat alice("Alice", 40);
		RobotomyRequestForm robot("Bender");

		std::cout << robot << std::endl;
		alice.signAForm(robot);
		alice.executeAForm(robot);
		std::cout << "\n=====fail====" << std::endl;
		Bureaucrat lol("LOLL", 100);
		RobotomyRequestForm ouissam("ouissamm");
		lol.signAForm(ouissam);
		lol.executeAForm(ouissam);

		std::cout << "\n\n=== Test PresidentialPardonForm ===" << std::endl;
		Bureaucrat president("President", 1);
		Bureaucrat minister("Minister", 20);
		PresidentialPardonForm pardon("Arthur Dent");

		std::cout << pardon << std::endl;
		minister.signAForm(pardon);
		minister.executeAForm(pardon);
		president.executeAForm(pardon);
	}
	catch(const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	return 0;
}

// ShrubberyCreationForm:

// Sign grade: 145
// Execute grade: 137
// Action: Crée un fichier contenant des arbres ASCII


// RobotomyRequestForm:

// Sign grade: 72
// Execute grade: 45
// Action: Fait des bruits de perceuse et robotomise avec 50% de chance de succès


// PresidentialPardonForm:

// Sign grade: 25
// Execute grade: 5
// Action: Informe que la target a été pardonnée



// Pour signer : grade du bureaucrate doit être ≤ signGrade
// Pour exécuter : grade du bureaucrate doit être ≤ execGrade
// RAPPEL : Plus le grade est bas en nombre, plus il est élevé en importance (1 est le meilleur, 150 le pire)