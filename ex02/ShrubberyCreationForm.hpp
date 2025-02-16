/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 23:14:29 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/16 22:58:59 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include <fstream>

class	ShrubberyCreationForm : public AForm
{
	private :
		const std::string target;

	public :
		ShrubberyCreationForm(const std::string& target);
		~ShrubberyCreationForm();
		ShrubberyCreationForm(const ShrubberyCreationForm& other);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other);

		void execute(Bureaucrat const & executor) const;
		static const int signGrade = 145;
		static const int execGrade = 137;
};

#endif

//c est une classe abstraite donc elle contient au moins une fonction virtuelle pure
//une fonction virtuelle pure c est quand il y a = 0 , ca veut dire que les classes dervées doivent implementercette fonction
//la classe ne peut pas etre instancier directement
//le destructeur doit etre virtuel car :

//sans destructeur virtuel :
// Form* form = new ShrubberyCreationForm("target");
// delete form;  // Appelle seulement le destructeur de AForm !

//avec destructeur virtuel :
	// Appelle d'abord le destructeur de ShrubberyCreationForm, puis celui de AForm
//pas besoin de redeclarer la fonction de surchaarge d operateur <<
//le compilateur utilise automatiquement l'opérateur << défini pour AForm car ShrubberyCreationForm est un AForm
//C'est un des avantages de l'héritage : tous les formulaires peuvent utiliser l'affichage défini dans la classe de base AForm