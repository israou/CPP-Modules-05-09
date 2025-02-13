#include <iostream>

double	diviser(int a, int b)
{
	if (b == 0)
		throw "Diviseur == 0 !";
	return (static_cast<double>(a) / (b));
}

int main()
{
	try
	{
		// double resultat = diviser(3, 2);
		double resultat = diviser(3, 0);
		std::cout << "Resultat = " << resultat << std::endl;
	}
	catch(const char* msg)
	{
		std::cout << "Erreur: " << msg << std::endl;
	}
	return 0;
}