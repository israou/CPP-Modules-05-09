/* ************************************************************************** */
/*                                                                        */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 01:05:59 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/13 06:23:25 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP


#include <vector>
#include <deque>
#include <iostream>
#include <limits>
#include <algorithm>
#include <ctime>
#include <stdexcept>
#include <sstream>
#include <cmath>
#include <iomanip>


class PmergeMe
{
	private:
		std::vector<int> _vec;
		std::deque<int> _deq;

		double _vecTime;
		double _deqTime;

		bool isValidNumber(const std::string& s) const;
		void parseInput(int argc, char **argv);
		void displayBefore() const;
		void displayAfter() const;

		std::vector<int> generateJacobsthalSequence(int size) const;

		void fordJohnsonSortVector();

		void fordJohnsonSortDeque();

	public:
		PmergeMe();
		PmergeMe(int ac, char **av);
		PmergeMe(const PmergeMe& src);
		~PmergeMe();
		PmergeMe& operator=(const PmergeMe& rhs);

		void process(int argc, char **argv);

		class InvalidInputException : public std::exception {
		public:
			virtual const char* what() const throw() {
				return "Error: Invalid input";
			}
		};
};

#endif