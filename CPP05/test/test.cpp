#include <iostream>

// void	verifieAge(int age)
// {
// 	if (age < 0)
// 		throw "Age negatif !";
// 	if (age > 150)
// 		throw "Age trop grand !";
// 	std::cout << "Age valide: " << age << std::endl;
// }
// int main()
// {
// 	try
// 	{
// 		verifieAge(-5);
// 		verifieAge(155);
// 		verifieAge(25);
// 	}
// 	catch (const char* message)
// 	{
// 		std::cout << "Erreur: " << message << std::endl;
// 	}
// 	// std::cout << "Programme continue normalement" << std::endl;
// 	return 0;
// }

int main()
{
	try
	{
		int age = -7;
		if (age < 0)
			throw "Age ne peut pas etre negatif";
		//si j utilise pas throw il pourrait pas catcher !
	}
	catch(const char* message)
	{
		std::cout << "ERREUR: " << message << std::endl;
	}
	// std::cout << "TOUT EST NORMAL" << std::endl;
	return 0;
}