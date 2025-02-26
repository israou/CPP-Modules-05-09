/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 03:20:59 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/26 03:43:06 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

//creer aleatoirement un objet de type A B OU C et le retourner sous forme de pointeur sur base
Base* generate(void)
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));//initialiser le generateur de nbre sur base avec lheure actuelle

	// Générer un nombre aléatoire entre 0 et 2
	int randomNum = std::rand() % 3;

	switch (randomNum) {
		case 0:
			std::cout << "Generated an instance of class A" << std::endl;
			return new A();
		case 1:
			std::cout << "Generated an instance of class B" << std::endl;
			return new B();
		case 2:
			std::cout << "Generated an instance of class C" << std::endl;
			return new C();
		default:
			return NULL; // Ne devrait jamais arriver
	}
}
// Le type réel de l'objet est masqué par le type de retour Base*
// C'est exactement cette situation (type réel masqué) que nous voulons résoudre avec les fonctions identify()
// Fonction qui identifie le type réel en utilisant un pointeur
void identify(Base* p)
{
	if (dynamic_cast<A*>(p) != NULL)
	{
		std::cout << "A" << std::endl;
	}
	else if (dynamic_cast<B*>(p) != NULL)
	{
		std::cout << "B" << std::endl;
	}
	else if (dynamic_cast<C*>(p) != NULL)
	{
		std::cout << "C" << std::endl;
	}
	else
	{
		std::cout << "Unknown type" << std::endl;
	}
}
//Déterminer le type réel de l'objet pointé par un pointeur de type Base et l'afficher.
// Essaie de convertir le pointeur Base* en A* avec dynamic_cast
// Si la conversion réussit (résultat non NULL), alors p pointe vers un objet de type A
// Sinon, essaie de convertir en B*, puis en C*

// Fonction qui identifie le type réel en utilisant une référence
void identify(Base& p)
{
	// Comme on ne peut pas utiliser de pointeur, on doit utiliser des exceptions
	// pour détecter si le dynamic_cast a réussi ou non

	try
	{
		A& a = dynamic_cast<A&>(p);
		(void)a;  // Pour éviter le warning de variable non utilisée
		std::cout << "A" << std::endl;
		return ;
	}
	catch (std::bad_cast&)
	{
		// Ce n'est pas un A, continuons
	}

	try
	{
		B& b = dynamic_cast<B&>(p);
		(void)b;
		std::cout << "B" << std::endl;
		return ;
	}
	catch (std::bad_cast&)
	{
		// Ce n'est pas un B, continuons
	}

	try
	{
		C& c = dynamic_cast<C&>(p);
		(void)c;
		std::cout << "C" << std::endl;
		return ;
	}
	catch (std::bad_cast&)
	{
		std::cout << "Unknown type" << std::endl;
	}
}
// Essaie de convertir la référence Base& en A& avec dynamic_cast
// Si la conversion échoue, une exception std::bad_cast est lancée (contrairement au NULL pour les pointeurs)
int	main()
{
	Base* randomObj = generate();

	std::cout << "Identification using pointer: ";
	identify(randomObj);

	std::cout << "Identification using reference: ";
	identify(*randomObj);

	delete randomObj;

	return 0;
}

// Différence clé avec la version pointeur:
// Les pointeurs retournent NULL en cas d'échec de dynamic_cast
// Les références lancent une exception std::bad_cast en cas d'échec

// Le dynamic_cast est un opérateur de conversion qui:
// Vérifie à l'exécution si la conversion est valide, contrairement à static_cast qui vérifie seulement à la compilation
// Fonctionne uniquement avec les classes polymorphiques (classes avec au moins une fonction virtuelle)
// Permet des conversions sûres dans les hiérarchies d'héritage

// Pourquoi utiliser dynamic_cast ici?
// Sécurité: Il vérifie si le type réel de l'objet correspond au type demandé
// Information de type à l'exécution: Il utilise le système RTTI (Run-Time Type Information) intégré à C++
// Alternative à typeinfo: Le sujet interdit l'utilisation de typeinfo, qui serait l'autre façon de détecter le type


// Comment fonctionne-t-il en interne?
// C++ maintient des informations de type pour chaque classe avec des fonctions virtuelles
// Le destructeur virtuel dans Base rend la classe polymorphique
// dynamic_cast utilise ces informations pour vérifier si la conversion est valide

// Différences avec les autres casts:
// static_cast: Conversion à la compilation, ne vérifie pas le type réel de l'objet
// reinterpret_cast: Réinterprétation brute des bits, aucune vérification
// const_cast: Supprime uniquement la qualification const/volatile

// Points importants à retenir:
// Pour les pointeurs: dynamic_cast<Type*>(ptr) retourne NULL si la conversion échoue
// Pour les références: dynamic_cast<Type&>(ref) lance une exception std::bad_cast si la conversion échoue
// Nécessite une classe polymorphique: La classe doit avoir au moins une fonction virtuelle

// dynamic_cast pour identifier le type réel d'un objet lorsqu'on ne connaît que son type de base, une situation courante dans la programmation polymorphique