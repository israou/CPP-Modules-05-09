/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 02:57:39 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/16 22:45:38 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	try
	{
		std::cout << "\n\t\t*******Test de la validité des grades*******" << std::endl;
		std::cout << "\n\t\t====== CREATION D'UN FORMULAIRE NORMAL ======" << std::endl;
		Form f1("permis de conduire", 50, 30);
		std::cout << f1 << std::endl;


		std::cout << "\t\t====== TEST 2: FORMULAIRE AVEC GRADE INVALIDE =======" << std::endl;
		Form f2("Invalid form", 0, 30);

	}
	catch(const std::exception& e)
	{
		std::cout << "Exception caught" << e.what() << std::endl;
	}

	try
	{
		std::cout << "\n\t\t*******Test avec comparaison avec le bureaucrat*******" << std::endl;
		std::cout << "\n\t\t====== TEST 3: SIGNATURE AVEC GRADE SUFFISANT ======" << std::endl;
		Bureaucrat b1("ROBIO", 45);
		Form f3("Demande de vacances", 50, 30);

		std::cout << "etat initial : " << f3 << std::endl;
		b1.signForm(f3);
		std::cout << "etat apres signature : " << f3 << std::endl;


		std::cout << "\n\t\t====== TEST 4 : SIGNATURE AVEC GRADE INSUFFISANT ======" << std::endl;
		Bureaucrat b2("GUEPS", 100);
		Form f4("Document top secret", 20, 10);

		std::cout << "etat initial : " << f4 << std::endl;
		b2.signForm(f4);
		std::cout << "etat apres tentative : " << f4 << std::endl;

	}
	catch(const std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	// try
	// {
	// 	std::cout << "\n====== TEST 5: CREATION AVEC GRADE TROP BAS =======" << std::endl;
	// 	Form f5("Formulaire invalide", 151, 30);
	// }
	// catch (const std::exception& e)
	// {
	// 	std::cout << "Exception caught: " << e.what() << std::endl;
	// }
	return (0);
}

//MAIS dès qu'une exception est lancée
//on saute directement au catch et on n'exécute pas les tests suivants
//multiple try-catch :
// Les tests continuent même si un test précédent a échoué