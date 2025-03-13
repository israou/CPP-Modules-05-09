/* ************************************************************************** */
/*                                                                            */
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

// class PmergeMe
// {
// 	private:
// 		std::vector<int> _vec;
// 		std::deque<int> _deq;
// 		double _vecTime;
// 		double _deqTime;
// 		//tri vector
// 		void mergeInsertSortVector();
// 		void insertionSortVector(std::vector<int>& arr, int left, int right);
// 		// std::vector<int> generateJacobsthalIndices(size_t n);
// 		//methode tri deque
// 		void mergeInsertSortDeque();
// 		void insertionSortDeque(std::deque<int>& arr, int left, int right);
// 		//validation
// 		bool isValidNumber(const std::string& s) const;
// 	public:
// 		PmergeMe();
// 		PmergeMe(int ac, char **av);
// 		PmergeMe(const PmergeMe& other);
// 		PmergeMe& operator=(const PmergeMe& other);
// 		~PmergeMe();

// 		void parseInput(int argc, char **argv);
// 		void sort();
// 		void displayResults() const;

// 		class InvalidInputException : public std::exception
// 		{
// 			public :
// 				virtual const char* what() const throw()
// 				{
// 					return ("Error: Invalid Input");
// 				}
// 		};
// };


// #endif

class PmergeMe {
private:
    std::vector<int> _vec;
    std::deque<int> _deq;

    double _vecTime;
    double _deqTime;

    // Méthodes utilitaires
    bool isValidNumber(const std::string& s) const;
    void parseInput(int argc, char **argv);
    void displayBefore() const;
    void displayAfter() const;

    // Méthodes pour la séquence de Jacobsthal
    std::vector<int> generateJacobsthalSequence(int size) const;

    // Méthodes pour le tri avec vector
    void fordJohnsonSortVector();

    // Méthodes pour le tri avec deque
    void fordJohnsonSortDeque();

public:
    PmergeMe();
    PmergeMe(int ac, char **av);  // Constructeur avec arguments
    PmergeMe(const PmergeMe& src);
    ~PmergeMe();
    PmergeMe& operator=(const PmergeMe& rhs);

    void process(int argc, char **argv);

    // Exception pour les entrées invalides
    class InvalidInputException : public std::exception {
    public:
        virtual const char* what() const throw() {
            return "Error: Invalid input";
        }
    };
};

#endif