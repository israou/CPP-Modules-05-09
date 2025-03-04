#include "Array.hpp"

int main()
{
    //constructeur par défaut
    Array<int> empty;
    std::cout << "Size of empty array: " << empty.size() << std::endl;
    
    //constructeur avec taille
    Array<int> numbers(5);
    std::cout << "Size of numbers array: " << numbers.size() << std::endl;
    
    //l'opérateur []
    for (unsigned int i = 0; i < numbers.size(); i++)
    {
        numbers[i] = i * 10;
    }
    
    //affichage des valeurs
    for (unsigned int i = 0; i < numbers.size(); i++)
    {
        std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;
    }
    
    //constructeur de copie et de l'indépendance des copies
    Array<int> copy = numbers;
    copy[2] = 999;
    
    std::cout << "\nAfter modifying the copy:" << std::endl;
    std::cout << "numbers[2] = " << numbers[2] << std::endl;
    std::cout << "copy[2] = " << copy[2] << std::endl;
    
    //autre type
    Array<std::string> strings(3);
    strings[0] = "Hello";
    strings[1] = "Robio";
    strings[2] = "!";
    
    for (unsigned int i = 0; i < strings.size(); i++)
    {
        std::cout << strings[i] << " ";
    }
    std::cout << std::endl;
    
    //l'exception
    try
    {
        numbers[10] = 0;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception caught: index out of bounds" << std::endl;
    }
    return (0);
}