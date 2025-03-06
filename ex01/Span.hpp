/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 02:32:11 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/06 02:41:55 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <vector>

template <typename T>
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
			unsigned int distSize = std::distance(begin, end);
			if (_numbers.size() + distSize > _N)
				throw(std::out_of_range("Cannot add this range: would exceed capacity"));
		_numbers.insert(_numbers.end(), begin, end);
		}
};
#endif