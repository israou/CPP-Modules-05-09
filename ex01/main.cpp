/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 02:18:44 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/26 03:04:49 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
	Data* original = new Data;
	original->id = 42;
	original->name = "ROBIO";

	// Affichage des valeurs originales
	std::cout << "Original Data:" << std::endl;
	std::cout << "Address: " << original << std::endl;
	std::cout << "ID: " << original->id << std::endl;
	std::cout << "Name: " << original->name << std::endl;

	// Sérialisation
	uintptr_t serialized = Serializer::serialize(original);
	std::cout << "\nSerialized value (uintptr_t): " << serialized << std::endl;

	// Désérialisation
	Data* deserialized = Serializer::deserialize(serialized);

	// Vérification
	std::cout << "\nDeserialized Data:" << std::endl;
	std::cout << "Address: " << deserialized << std::endl;
	std::cout << "ID: " << deserialized->id << std::endl;
	std::cout << "Name: " << deserialized->name << std::endl;

	// Vérification de l'identité
	if (original == deserialized)
	{
		std::cout << "\nSuccess: Original and deserialized pointers are identical!" << std::endl;
	} else
	{
		std::cout << "\nError: Pointers don't match!" << std::endl;
	}


	std::cout << "\n=== TEST 2: Pointeur nul ===" << std::endl;

	Data* nullPtr = NULL;
	std::cout << "Original null pointer: " << nullPtr << std::endl;

	// Sérialisation du pointeur nul
	uintptr_t serializedNull = Serializer::serialize(nullPtr);
	std::cout << "Serialized null value: " << serializedNull << std::endl;

	// Désérialisation (devrait afficher un avertissement)
	Data* deserializedNull = Serializer::deserialize(serializedNull);
	std::cout << "Deserialized null pointer: " << deserializedNull << std::endl;

	// Vérification de l'identité pour le pointeur nul
	if (nullPtr == deserializedNull)
	{
		std::cout << "Success: Original and deserialized null pointers are identical!" << std::endl;
	}
	else
	{
		std::cout << "Error: Null pointers don't match!" << std::endl;
	}
	delete original;

	return (0);
}

//=====situation problematiques:
// Pointeur nul (NULL/nullptr):
// La sérialisation d'un pointeur nul fonctionnera techniquement, donnant une valeur de 0
// La désérialisation de 0 retournera un pointeur nul, ce qui est cohérent
// Ce n'est pas un échec, mais il faut en être conscient

//=====pointeur invalide
// Si vous sérialisez un pointeur vers un objet, puis que cet objet est détruit
// Quand vous désérialisez, vous obtenez un pointeur valide syntaxiquement, mais qui pointe vers un emplacement mémoire qui n'est plus valide
// Utiliser ce pointeur causera un comportement indéfini (probablement un crash)



// Le dernier test (Test 3: Valeur arbitraire) montre ce qui se passe quand vous désérialisez une valeur qui n'a pas été obtenue par la fonction serialize()
//C'est un cas d'utilisation incorrect ou risqué de la désérialisation
// appelez deserialize() sur cette valeur arbitraire
//ce qui produit un pointeur vers l'adresse mémoire 0x3039
//(la représentation hexadécimale de 12345)


// Ce pointeur pointe vers un emplacement mémoire aléatoire qui:
// N'appartient probablement pas à votre programme
// Ne contient probablement pas une structure Data valide
// Pourrait même être une adresse inaccessible protégée par le système d'exploitation


	// std::cout << "\n=== TEST 3: Valeur arbitraire ===" << std::endl;

	// uintptr_t arbitraryValue = 12345;
	// std::cout << "Arbitrary value: " << arbitraryValue << std::endl;

	// Data* dangerousPtr = Serializer::deserialize(arbitraryValue);
	// std::cout << "Resulting pointer: " << dangerousPtr << std::endl;

	// //CRASH
	// std::cout << "Attempting to access invalid memory (this will likely crash):" << std::endl;
	// try
	// {
	// 	std::cout << "ID: " << dangerousPtr->id << std::endl;//SEGFAULT
	// 	std::cout << "Name: " << dangerousPtr->name << std::endl;  // On n'arrivera probablement pas ici
	// }
	// catch (...)
	// {
	// 	std::cout << "Exception caught!" << std::endl;  // Note: les segfaults ne sont généralement pas capturables
	// }

	// C++ ne fournit pas de mécanisme direct pour vérifier si un pointeur est valide avant d'y accéder.