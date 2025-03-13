/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 01:04:54 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/13 06:20:46 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

// int main(int ac, char **av)
// {
// 	if (ac < 2)
// 	{
// 		std::cout << "Error" << std::endl;
// 		return 1;
// 	}

// 	try
// 	{
// 		PmergeMe sorter(ac, av);
// 		sorter.sort();
// 		sorter.displayResults();
// 	}
// 	catch (const std::exception& e)
// 	{
// 		std::cout << e.what() << std::endl;
// 		return 1;
// 	}

// 	return 0;
// }

int main(int argc, char **argv) {
    try {
        PmergeMe sorter;
        sorter.process(argc, argv);
    } catch (std::exception &e) {
        return 1;
    }
    return 0;
}