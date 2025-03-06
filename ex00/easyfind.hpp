/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/05 22:51:45 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/06 01:30:19 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <iostream>
# include <vector>
# include <list>

template <typename T>
typename T::iterator easyfind(T &container, int value)
{
	typename T::iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw(std::runtime_error("Value not found in containers"));
	return it;
}

//quand jecris une fonction template comme easyfind
//le compilateur ne sait pas encore ce qu'est exactement T avant son instanciation

// Le compilateur voit T::iterator, mais ne peut pas déterminer immédiatement si iterator est:
// Un type (comme une classe ou un typedef) à l'intérieur de T
// Une variable statique ou un membre de données statique dans T

// En C++, quand je fais référence à un type qui dépend d'un paramètre de template
// je dois utiliser le mot-clé typename pour indiquer au compilateur qu'il s'agit bien d'un type et non d'une variable ou d'une constante
// typename T::iterator indique clairement au compilateur que iterator est un type défini dans T

// Un itérateur est effectivement un type défini à l'intérieur de chaque container de la STL
//qui sert de "pointeur intelligent" pour parcourir les éléments du container
#endif