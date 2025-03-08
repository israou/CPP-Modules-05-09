/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/07 01:17:06 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/08 23:22:38 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : _N(0) {}

Span::Span(unsigned int N) : _N(N)
{
	_numbers.reserve(N);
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

Span::Span(const Span &other) : _N(other._N), _numbers(other._numbers) {}

void	Span::addNumber(int number)
{
	if (_numbers.size() >= _N)
		throw (std::out_of_range("Span is already full"));
	_numbers.push_back(number);
}

int	Span::shortestSpan() const
{
	if (_numbers.size() <= 1)
		throw (std::logic_error("Need at least 2 numbers to find a Span"));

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

int Span::longestSpan() const
{
	if (_numbers.size() <= 1)
		throw std::logic_error("Need at least 2 numbers to find a Span");
	return (*std::max_element(_numbers.begin(), _numbers.end()) -
			*std::min_element(_numbers.begin(), _numbers.end()));

}

Span::~Span() {}
