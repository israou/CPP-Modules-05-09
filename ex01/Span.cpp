/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/07 01:17:06 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/07 02:42:01 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : _N(0)
{
	_numbers.reserve(_N);
	std::cout << "Default constructor called" << std::endl;
}

Span::Span(unsigned int N) : _N(N)
{
	std::cout << "constructor w' parameters called" << std::endl;
	// _numbers.reserve(N);//reserver la memoire pour eviter une reallocation
}

Span	&Span::operator=(const Span& other)
{
	if (this != &other)
	{
		_N = other._N;
		_numbers = other._numbers;
	}
	return (*this);
}

Span::Span(const Span &other) : _N(other._N), _numbers(other._numbers)
{
	std::cout << "copy constructor called" << std::endl;
}

void	Span::addNumber(int number)
{
	if (_numbers.size() >= _N)
		throw (std::out_of_range("Span is already full"));
	_numbers.push_back(number);//ajouter le nbre a la fin du conteneur
}

int	Span::shortestSpan() const
{
	if (_numbers.size() <= 1)
		throw (std::logic_error("Need at least 2 numbers to find a Span"));

	//creer une copie triée pour faciliter la recherche du plus petit
	std::vector<int> sorted(_numbers);
	std::sort(sorted.begin(), sorted.end());

	int minSpan = std::numeric_limits<int>::max();
	for (size_t i = 1; i < sorted.size(); i++)
	{
		int currentSpan = sorted[i] - sorted[i - 1];
		if (currentSpan < minSpan)
			minSpan = currentSpan;
	}
	return (minSpan);
}
//je trie d'abord les nombres (pour faciliter la recherche)
//je parcours le tableau trié en calculant l'écart entre chaque paire de nombres consécutifs
//je garde l'écart minimum trouvé

int Span::longestSpan() const
{
	if (_numbers.size() <= 1)
		throw std::logic_error("Need at least 2 numbers to find a Span");
	return (*std::max_element(_numbers.begin(), _numbers.end()) -
			*std::min_element(_numbers.begin(), _numbers.end()));

}
// On utilise les fonctions de la STL std::max_element et std::min_element qui retournent des itérateurs
// On déréférence ces itérateurs avec * pour obtenir les valeurs
// On calcule simplement la différence max - min

Span::~Span()
{
	std::cout << "destructor called" << std::endl;
}