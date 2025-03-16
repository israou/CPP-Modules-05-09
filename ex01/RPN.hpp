/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 00:30:24 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/16 04:00:11 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

# include <iostream>
# include <stack>
# include <stdexcept>

class	RPN
{
	private :
		std::stack<int>_stack;
		bool isOperator(char c) const;
		int performOperation(char op, int a, int b) const;
		void processToken(const std::string& token);

	public :
		RPN();
		RPN(const RPN& other);
		RPN& operator=(const RPN& other);
		~RPN();

		int evaluate(const std::string& expression);

		class InvalidExpressionException : public std::exception
		{
			public :
				virtual const char* what() const throw()
				{
					return ("Error");
				}
		};
};

#endif
