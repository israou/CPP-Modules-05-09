/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 03:52:14 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/11 04:20:39 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "Error" << std::endl;
		return (1);
	}
	RPN calculator;

	try
	{
		int result = calculator.evaluate(av[1]);
		std::cout << result << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
		return (1);
	}
	return (0);
}

// Dans la notation polonaise inversée, les opérateurs sont placés après leurs opérandes. Par exemple, l'expression standard "3 + 4" s'écrit "3 4 +" en RPN.
// L'avantage de RPN est qu'il n'y a pas besoin de parenthèses et l'évaluation peut se faire simplement avec une pile.
//"8 9 * 9 - 9 - 9 - 4 - 1 +"

// On lit "8" → On le place sur la pile
// Pile: [8]
// On lit "9" → On le place sur la pile
// Pile: [8, 9]
// On lit "*" → On multiplie les deux derniers éléments (8 × 9 = 72)
// Pile: [72]
// On lit "9" → On le place sur la pile
// Pile: [72, 9]
// On lit "-" → On soustrait (72 - 9 = 63)
// Pile: [63]
// On lit "9" → On le place sur la pile
// Pile: [63, 9]
// On lit "-" → On soustrait (63 - 9 = 54)
// Pile: [54]
// On lit "9" → On le place sur la pile
// Pile: [54, 9]
// On lit "-" → On soustrait (54 - 9 = 45)
// Pile: [45]
// On lit "4" → On le place sur la pile
// Pile: [45, 4]
// On lit "-" → On soustrait (45 - 4 = 41)
// Pile: [41]
// On lit "1" → On le place sur la pile
// Pile: [41, 1]
// On lit "+" → On additionne (41 + 1 = 42)
// Pile: [42]

// À la fin du calcul, il reste un seul élément dans la pile: 42, qui est le résultat final.