/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 01:00:03 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/17 02:11:32 by ichaabi          ###   ########.fr       */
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
			if (!token.empty())
			{
				processToken(token);
				token.clear();
			}
			continue ;
		}
		token += expression[i];
	}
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
    if (token.size() == 1 && isOperator(token[0]))
    {
        if (_stack.size() < 2)
            throw InvalidExpressionException();
        int a = _stack.top(); _stack.pop();
        int b = _stack.top(); _stack.pop();
        _stack.push(performOperation(token[0], b, a));
    }
    else
    {
        bool isNumber = true;
        size_t startPos = 0;

        if (token[0] == '-' && token.size() > 1)
            startPos = 1;
        for (size_t i = startPos; i < token.size(); i++)
        {
            if (!isdigit(token[i]))
            {
                isNumber = false;
                break ;
            }
        }

        if (isNumber)
        {
            int num = std::atoi(token.c_str());
            if (num < -9 || num > 9)
                throw InvalidExpressionException();
            _stack.push(num);
        }
        else
            throw InvalidExpressionException();
    }
}
