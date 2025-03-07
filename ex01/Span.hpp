/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 02:32:11 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/07 02:02:55 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <vector>

class	Span
{
	private :
		unsigned int _N;
		std::vector<int> _numbers;
	public :
		Span();
		Span(unsigned int N);
		Span(const Span & other);
		Span &operator=(const Span & other);
		~Span();

		void	addNumber(int number);//ajouter un seul nbre a la span
		int		shortestSpan() const;//la plus petite distance entre les nbres stockés
		int		longestSpan() const;//la plus grande distance entre les nbres stockés

		//methodes pour ajouter plusieurs nombres via des iterateurs
		template <typename Iterator>
		void	addRange(Iterator begin, Iterator end)
		{
			unsigned int distSize = std::distance(begin, end);//le nbre d elements
			if (_numbers.size() + distSize > _N)//verifier la capacité
				throw(std::out_of_range("Cannot add this range: would exceed capacity"));
		_numbers.insert(_numbers.end(), begin, end);//inserer tous les elements d un coup
		}
};
#endif

//La classe Span est conçue pour stocker un ensemble d'entiers (jusqu'à une certaine capacité N)
//et calculer des "écarts" (spans) entre ces nombres
// Variable _N: Entier non signé qui définit la capacité maximale du Span
// Vector _numbers: Container qui stocke effectivement les entiers


// std::vector et ses opérations:
// push_back(): Ajoute un élément à la fin du vector, redimensionne si nécessaire
// size(): Retourne le nombre d'éléments actuellement stockés
// reserve(): Pré-alloue de la mémoire pour éviter de multiples redimensionnements
// insert(): Insère des éléments à une position spécifiée

// Les algorithmes STL utilisés:
// std::sort: Trie une plage d'éléments (O(n log n))
// std::max_element et std::min_element: Trouvent respectivement l'élément maximum et minimum d'une plage (O(n))