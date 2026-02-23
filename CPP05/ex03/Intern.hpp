///* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 04:11:45 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 04:13:11 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class	Intern
{
	public :
		Intern();
		Intern(const Intern& other);
		~Intern();
		Intern& operator=(const Intern& other);

		AForm* makeForm(std::string formName, std::string target);
};
#endif

// On inclut tous les types de formulaires car on va en avoir besoin
// La classe est très simple, sans attributs privés
// La fonction makeForm retourne un AForm*

//Au lieu de créer les formulaires directement
// RobotomyRequestForm form("Bender");  // Avant
// On les crée via le stagiaire
// Intern stagiaire;
// AForm* form = stagiaire.makeForm("robotomy request", "Bender");