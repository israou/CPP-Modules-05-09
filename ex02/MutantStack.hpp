/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 00:19:48 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/08 03:03:03 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <iostream>
# include <stack>
# include <list>

template <typename T>
class	MutantStack : public std::stack<T>
{
	public :
		MutantStack() : std::stack<T>() {}
		MutantStack(const MutantStack & other) : std::stack<T>(other) {}
		~MutantStack() {}
		MutantStack & operator=(const MutantStack& other)
		{
			if (this != &other)
				std::stack<T>::operator=(other);//appeler loperateur d affectation de la classe parente
			return (*this);
		}
		//types diterateurs
		typedef typename std::stack<T>::container_type::iterator iterator;
		typedef typename std::stack<T>::container_type::const_iterator const_iterator;
		typedef typename std::stack<T>::container_type::reverse_iterator reverse_iterator;
		typedef typename std::stack<T>::container_type::const_reverse_iterator const_reverse_iterator;

		iterator begin()
		{
			return (this->c.begin());
		}
		iterator end()
		{
			return (this->c.end());
		}


		const_iterator begin() const
		{
			return (this->c.begin());
		}

		const_iterator end() const
		{
			return (this->c.end());
		}

		reverse_iterator rbegin()
		{
			return (this->c.rbegin());
		}

		reverse_iterator rend()
		{
			return (this->c.rend());
		}

		const_reverse_iterator rbegin() const
		{
			return (this->c.rbegin());
		}

		const_reverse_iterator rend() const
		{
			return (this->c.rend());
		}
};
#endif

//ma classe mutante est une classe qui herite de std::stack<T>
//le but est de creer une version de stack qui constrairement a la version standard
//offre la possibilité d'iterer sur ses elements

//un constructeur par defaut qui simplement initiaise le std::stack<T>
//y a les definitions des types diterateurs du container sous jacent
//stack est un adapteur de container qui fournit une interface LIFO
//les operations de base de stack :
//push: ajoute un element au sommet de la pile
//pop: retire l'element du sommet de la pile
// top: accede a l element du sommet sans le retirer
//empty: verifie si la pile est vide
//size: retourne le nombre d'elements dans la pile

// un adapteur de container ne stocke pas lui meme les données
//a la place il utilise un autre container comme stockage sous-jacent
//par defaut stack utilise std::deque mais je peux aussi utiliser std::Vector ou list

// Cet exercice vous demande de créer une version "mutante" de std::stack
//qui expose les itérateurs du container sous-jacent, contournant ainsi cette restriction délibérée

// std::stack<T>::container_type fait reference au type du container utilisé par stack
//par defaut std::deque<T>, le mot clé typename est nécessaire car ces types dépendent du template
//c est un membre protégé de std::stack qui représente le container sous-jacent
//en heritant de std::stack, MutantStack a acces a ce membre et peut donc appeler les methodes begin() et end()


// La stack standard n'offre pas d'itérateurs car elle est conçue pour n'autoriser l'accès qu'à son sommet (LIFO - Last In, First Out)
// Mais le sujet vous demande de "charcuter" cette stack pour y ajouter cette fonctionnalité manquante.
// La solution ingénieuse est d'utiliser le fait que std::stack s'appuie sur un container sous-jacent (généralement std::deque)
//qui, lui, possède des itérateurs. En héritant de std::stack, on peut accéder à ce container protégé et exposer ses itérateurs
//rendant ainsi la stack itérable

