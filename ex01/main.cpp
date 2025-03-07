/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/06 02:31:05 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/07 01:44:11 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

// int	main()
// {
// 	Span sp = Span(5);
// 	sp.addNumber(6);
// 	sp.addNumber(3);
// 	sp.addNumber(17);
// 	sp.addNumber(9);
// 	sp.addNumber(11);
// 	std::cout << sp.shortestSpan() << std::endl; std::cout << sp.longestSpan() << std::endl;
// 	return 0;
// }

// // main.cpp
#include "Span.hpp"
#include <iostream>
#include <ctime>
#include <cstdlib>

int main() {
    // Test de base fourni par le sujet
    try {
        Span sp = Span(5);

        sp.addNumber(6);
        sp.addNumber(6);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        
        // Ces lignes vont lancer une exception, donc on les retire du test principal
        // sp.addNumber(9);
        // sp.addNumber(11);

        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp.longestSpan() << std::endl;
        
        // Test d'exception - séparé pour ne pas interrompre le test principal
        try {
            std::cout << "Testing exception handling: " << std::endl;
            sp.addNumber(100); // Ceci devrait lancer une exception
        } catch (const std::exception &e) {
            std::cout << "Exception caught as expected: " << e.what() << std::endl;
        }
    } catch (const std::exception &e) {
        std::cerr << "Unexpected exception in basic test: " << e.what() << std::endl;
    }

    // Test avec un grand nombre d'éléments (10,000 comme demandé)
    try {
        Span largeSpan(10000);

        // Générer des nombres aléatoires
        std::srand(std::time(NULL));
        for (int i = 0; i < 10000; ++i) {
            largeSpan.addNumber(std::rand());
        }

        std::cout << "Large span - Shortest: " << largeSpan.shortestSpan() << std::endl;
        std::cout << "Large span - Longest: " << largeSpan.longestSpan() << std::endl;
    } catch (const std::exception &e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    // Test avec addRange
    try {
        Span sp2(5);
        std::vector<int> numbers;
        numbers.push_back(1);
        numbers.push_back(5);
        numbers.push_back(10);

        sp2.addRange(numbers.begin(), numbers.end());
        sp2.addNumber(15);
        sp2.addNumber(20);

        std::cout << "Added range - Shortest: " << sp2.shortestSpan() << std::endl;
        std::cout << "Added range - Longest: " << sp2.longestSpan() << std::endl;

        // Ceci devrait lever une exception (dépassement de capacité)
        std::vector<int> tooMany;
        tooMany.push_back(100);
        sp2.addRange(tooMany.begin(), tooMany.end());
    } catch (const std::exception &e) {
        std::cerr << "Exception (expected): " << e.what() << std::endl;
    }

    return 0;
}
