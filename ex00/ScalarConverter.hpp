/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/19 21:50:56 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/26 00:46:13 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

#include <iostream>

class	ScalarConverter
{
	private :
		//constructeur privé car la classe est statique
		ScalarConverter();
	public :

		~ScalarConverter();
		//methode de conversion
		static void convert(const std::string& literal);
		//interdiction de copie classe utilitaire
		ScalarConverter(const ScalarConverter& src);
		ScalarConverter& operator=(const ScalarConverter& src);
};

#endif

//Classes statiques:
//pas d'instanciation, méthodes appelées directement sur la classe
// En C++, une classe statique est une classe qui ne peut pas être instanciée et qui ne contient que des membres statiques (attributs et méthodes). Une telle classe est utilisée pour fournir des fonctionnalités utilitaires sans avoir besoin de créer un objet
// Son constructeur est privé, empêchant toute instanciation.
// Toutes ses méthodes et attributs sont déclarés comme static, ce qui signifie qu'elles appartiennent à la classe elle-même et non à une instance spécifique

//  Pourquoi certaines classes sont statiques et d'autres non ?
// Une classe statique est utile lorsqu'on ne veut pas d'instances et qu'on fournit des fonctions utilitaires (ex: std::cmath pour les maths).
// Une classe non statique est utilisée lorsqu’on doit gérer des états internes et manipuler des données spécifiques à chaque objet.