/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 03:01:02 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/08 03:16:10 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

int	main()
{
	std::cout << "=== Testing MutantStack ===" << std::endl;
	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);

	std::cout << "Top: " << mstack.top() << std::endl;
	std::cout << "Size: " << mstack.size() << std::endl;

	mstack.pop();
	std::cout << "Size after pop: " << mstack.size() << std::endl;

	// std::cout << "Size: " << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	std::cout << "Elements using iterator:" << std::endl;
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	++it;
	--it;

	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	// Compare with std::list
	std::cout << "\n=== Testing std::list for comparison ===" << std::endl;
	std::list<int> lst;

	lst.push_back(5);
	lst.push_back(17);

	std::cout << "Back: " << lst.back() << std::endl;

	lst.pop_back();

	std::cout << "Size: " << lst.size() << std::endl;

	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);

	std::cout << "Elements using iterator:" << std::endl;
	std::list<int>::iterator lst_it = lst.begin();
	std::list<int>::iterator lst_ite = lst.end();

	++lst_it;
	--lst_it;

	while (lst_it != lst_ite)
	{
		std::cout << *lst_it << std::endl;
		++lst_it;
	}


	std::cout << "\n=== Testing reverse iterators ===" << std::endl;
	MutantStack<int>::reverse_iterator rit = mstack.rbegin();
	MutantStack<int>::reverse_iterator rite = mstack.rend();

	++rit;
	--rit;

	std::cout << "Elements in reverse order:" << std::endl;
	while (rit != rite)
	{
		std::cout << *rit << std::endl;
		++rit;
	}
	return (0);
}


// Bien que 0 soit effectivement en haut de la pile (le dernier élément ajouté avec push et celui qui serait retiré en premier avec pop), l'ordre d'affichage lors de l'itération est déterminé par le conteneur sous-jacent.
// Par défaut, std::stack utilise std::deque comme conteneur sous-jacent. Dans un deque, les éléments sont stockés de manière séquentielle du premier au dernier ajouté. Lorsque vous itérez avec begin() jusqu'à end(), vous parcourez les éléments dans leur ordre d'insertion dans le conteneur sous-jacent, et non pas selon l'ordre LIFO (Last In, First Out) qui caractérise une pile.
// Voici pourquoi ils s'affichent dans cet ordre :

// Le premier élément ajouté (5) est au début du conteneur.
// Puis viennent les éléments ajoutés ensuite 3, 4, 737, 0


// Un std::deque (double-ended queue, ou file à double extrémité) est un container de la STL
//qui offre des fonctionnalités similaires à std::vector mais avec quelques différences importantes.

// Structure interne
// Contrairement à std::vector qui utilise un tableau contigu en mémoire, std::deque est généralement implémenté comme une série de tableaux fixes alloués dynamiquement.
//Imaginez plusieurs segments de mémoire reliés par des pointeurs

// [Segment 1][Segment 2][Segment 3]...[Segment N]

// Chaque segment contient un certain nombre d'éléments, et un tableau de pointeurs centralise l'accès à tous ces segments

