/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 01:00:03 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/11 04:44:38 by ichaabi          ###   ########.fr       */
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
	_stack = std::stack<int>();//reintialiser stack
	for (size_t i = 0; i < expression.length(); i++)
	{
		char token = expression[i];
		if (isspace(token))
			continue ;
		if (isdigit(token))
		{
			_stack.push(token - 48);
		}
		else if (isOperator(token))
		{
			if (_stack.size() < 2)
			{
				throw InvalidExpressionException();
			}
			int a = _stack.top(); _stack.pop();
			int b = _stack.top(); _stack.pop();
			_stack.push(performOperation(token, b, a));//effectuer l operation et pousser le resultat sur la pile
		}
		else
			throw InvalidExpressionException();
	}
	if (_stack.size() != 1)
		throw InvalidExpressionException();
	return (_stack.top());
}

