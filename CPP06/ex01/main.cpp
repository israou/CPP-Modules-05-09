/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/26 02:18:44 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/26 23:49:46 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
	Data* original = new Data;
	original->id = 42;
	original->name = "ROBIO";

	std::cout << "Original Data:" << std::endl;
	std::cout << "Address: " << original << std::endl;
	std::cout << "ID: " << original->id << std::endl;
	std::cout << "Name: " << original->name << std::endl;

	uintptr_t serialized = Serializer::serialize(original);
	std::cout << "\nSerialized value (uintptr_t): " << serialized << std::endl;

	Data* deserialized = Serializer::deserialize(serialized);

	std::cout << "\nDeserialized Data:" << std::endl;
	std::cout << "Address: " << deserialized << std::endl;
	std::cout << "ID: " << deserialized->id << std::endl;
	std::cout << "Name: " << deserialized->name << std::endl;

	if (original == deserialized)
	{
		std::cout << "\nSuccess: Original and deserialized pointers are identical!" << std::endl;
	}
	else
	{
		std::cout << "\nError: Pointers don't match!" << std::endl;
	}

	std::cout << "\n=== TEST 2: Pointeur nul ===" << std::endl;

	Data* nullPtr = NULL;
	std::cout << "Original null pointer: " << nullPtr << std::endl;

	uintptr_t serializedNull = Serializer::serialize(nullPtr);
	std::cout << "Serialized null value: " << serializedNull << std::endl;

	Data* deserializedNull = Serializer::deserialize(serializedNull);
	std::cout << "Deserialized null pointer: " << deserializedNull << std::endl;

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
