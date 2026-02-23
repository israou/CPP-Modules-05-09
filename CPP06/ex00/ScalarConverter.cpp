/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/20 23:01:05 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/26 23:47:17 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::~ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& src)
{
	*this = src;
}
ScalarConverter& ScalarConverter::operator=(const ScalarConverter& src)
{
	(void)src;
	return (*this);
}

void	ScalarConverter::convert(const std::string& literal)
{
	bool isNan = (literal == "nan" || literal == "nanf");
	bool isInf = (literal == "+inf" || literal == "+inff" || literal == "-inf" || literal == "-inff");

	double value;

	if (literal.length() == 1 && !std::isdigit(literal[0]))
	{
		value = static_cast<double>(literal[0]);
	}
	else
	{
		char* endPtr;
		value = std::strtod(literal.c_str(), &endPtr);

		if (*endPtr != '\0' && *endPtr != 'f')
		{
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;
			std::cout << "float: impossible" << std::endl;
			std::cout << "double: impossible" << std::endl;
			return ;
		}
	}
	std::cout << "char: ";
	if (isNan || isInf || value < 0 || value > 127)
	{
		std::cout << "impossible";
	}
	else if (!std::isprint(static_cast<int>(value)))
	{
		std::cout << "Non displayable";
	}
	else
	{
		std::cout << "'" << static_cast<char>(value) << "'";
	}
	std::cout << std::endl;

	std::cout << "int: ";
	if (isNan || isInf || value > std::numeric_limits<int>::max() || value < std::numeric_limits<int>::min())
	{
		std::cout << "impossible";
	}
	else
	{
		std::cout << static_cast<int>(value);
	}
	std::cout << std::endl;
	std::cout << "float: ";
	if (isNan)
	{
		std::cout << "nanf";
	}
	else if (literal == "+inf" || literal == "+inff")
	{
		std::cout << "+inff";
	}
	else if (literal == "-inf" || literal == "-inff")
	{
		std::cout << "-inff";
	}
	else
	{
		std::cout << static_cast<float>(value);
		if (static_cast<float>(value) == static_cast<int>(value))
		{
			std::cout << ".0";
		}
		std::cout << "f";
	}
	std::cout << std::endl;
	std::cout << "double: ";
	if (isNan)
	{
		std::cout << "nan";
	}
	else if (literal == "+inf" || literal == "+inff")
	{
		std::cout << "+inf";
	}
	else if (literal == "-inf" || literal == "-inff")
	{
		std::cout << "-inf";
	}
	else
	{
		std::cout << value;
		if (value == static_cast<int>(value))
		{
			std::cout << ".0";
		}
	}
	std::cout << std::endl;
}
