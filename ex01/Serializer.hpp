/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 02:03:06 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/26 02:41:16 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

#include <stdint.h>
#include <iostream>
#include "Data.hpp"

class Serializer
{
	private:
		Serializer();//constructeur privé pour empecher l instanciation
	public:
		~Serializer();
		Serializer& operator=(const Serializer& other);
		Serializer(const Serializer& other);

		static uintptr_t serialize(Data* ptr);
		static Data* deserialize(uintptr_t raw);
};

#endif

//=========reinterpret_cast
//imaginons que vous avez une série de bits en mémoire (comme 01001101). Ces bits peuvent représenter différentes choses selon comment on les interprète:
// Un nombre entier
// Un caractère
// Une adresse mémoire (pointeur)
// etc.
// Le reinterpret_cast dit essentiellement: "Prends ces bits exactement tels qu'ils sont, sans les modifier, mais traite-les comme s'ils étaient d'un autre type."
// Dans notre cas:
// Un pointeur est en réalité juste une adresse mémoire (un grand nombre)
// reinterpret_cast<uintptr_t>(ptr) dit: "Prends ce pointeur et traite-le comme un nombre"
// reinterpret_cast<Data*>(raw) dit: "Prends ce nombre et traite-le comme un pointeur"

// =================exemple simple
// C'est comme si vous aviez une maison avec l'adresse "42 rue des Développeurs". Le reinterpret_cast vous permet de:
// Convertir "42 rue des Développeurs" en simplement "42" (le numéro)
// Puis reconvertir "42" en "42 rue des Développeurs" (l'adresse complète)

// Il n'y a pas de calcul ou transformation réelle - juste une nouvelle façon de voir les mêmes bits.
// C'est différent du static_cast qui, lui, peut transformer la valeur (comme arrondir 3.14 en 3 quand on passe d'un float à un int).

//=============static class
//le but est de creer une classe statique qui permettera de convertir un pointeur en un entier
//et vice versa..
//uintptr_t serialize(Data* ptr)
//cette fonction prend un pointeur vers une structure Data
//puis le convertit en un entier non-signé de type uintptr_t

// Data* deserialize(uintptr_t raw):
//Cette fonction prend l'entier non-signé et le reconvertit en pointeur vers Data

//===========objectif:
// Créer un objet Data
// Utiliser serialize() sur l'adresse de cet objet
// Utiliser deserialize() sur la valeur obtenue
// Vérifier que le pointeur retourné par deserialize() est identique au pointeur d'origine

//=============le type uintptr_t
// C'est un type entier non-signé capable de contenir une adresse mémoire
//defini dans stdint.h ou cstdint
// sa taille est adaptée a l architecture (32 bits ou 64 bits)

//L'adresse du pointeur original doit être identique à celle du pointeur désérialisé.
// Les données accessibles via ces pointeurs doivent rester identiques et intactes

//=========conclusion
// Ce code démontre comment on peut transformer des pointeurs en valeurs entières et vice versa
//sans perdre l'information
//un concept fondamental dans les opérations de sérialisation de bas niveau





//La sérialisation est le processus de conversion d'une structure de données ou d'un objet en un format qui peut être stocké ou transmis
//puis reconstruit ultérieurement
// serialize convertit un pointeur (adresse mémoire) vers un entier non-signé (uintptr_t)
// deserialize convertit cet entier non-signé de retour vers un pointeur