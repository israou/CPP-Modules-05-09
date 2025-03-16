/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 01:00:03 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/16 04:01:08 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN() {}

RPN::RPN(const RPN& other) : _stack(other._stack) {}

RPN::~RPN() {}

RPN& RPN::operator=(const RPN& other)
{
	if (this != &other)
		_stack = other._stack;
	return *this;
}

bool RPN::isOperator(char c) const
{
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

int	RPN::performOperation(char op, int a, int b) const
{
	switch (op)
	{
		case '+':
			return (a + b);
		case '-':
			return (a -b);
		case '*':
			return (a * b);
		case '/':
		{
			if (b == 0)
				throw InvalidExpressionException();
			return (a / b);
		}
		default :
			throw InvalidExpressionException();
	}
}

int RPN::evaluate(const std::string& expression)
{
	_stack = std::stack<int>();
	std::string token;

	for (size_t i = 0; i < expression.length(); i++)
	{
		if (isspace(expression[i]))
		{
			// Si nous avons accumulé un token, le traiter
			if (!token.empty())
			{
				processToken(token);
				token.clear();
			}
			continue;
		}

		// Accumule le caractère dans le token courant
		token += expression[i];
	}

	// Traiter le dernier token s'il existe
	if (!token.empty())
	{
		processToken(token);
	}

	if (_stack.size() != 1)
		throw InvalidExpressionException();
	return (_stack.top());
}

void RPN::processToken(const std::string& token)
{
	// Si c'est un opérateur (un seul caractère)
	if (token.size() == 1 && isOperator(token[0]))
	{
		if (_stack.size() < 2)
		{
			throw InvalidExpressionException();
		}
		int a = _stack.top(); _stack.pop();
		int b = _stack.top(); _stack.pop();
		_stack.push(performOperation(token[0], b, a));
	}
	// Sinon c'est un nombre (peut être négatif)
	else
	{
		// Vérifier si c'est un nombre valide
		bool isNumber = true;
		size_t startPos = 0;

		if (token[0] == '-' && token.size() > 1)
		{
			startPos = 1; // Pour gérer les nombres négatifs
		}

		for (size_t i = startPos; i < token.size(); i++)
		{
			if (!isdigit(token[i]))
			{
				isNumber = false;
				break;
			}
		}

		if (isNumber)
		{
			_stack.push(std::atoi(token.c_str()));
		}
		else
		{
			throw InvalidExpressionException();
		}
	}
}
