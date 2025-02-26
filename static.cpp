#include <iostream>

int main()
{
	int a = 42;

	double b = a;//implicit promotion ->ok
	std::cout << b << std::endl;
	int c = b;//implicit demotion --> no ajout d un flag
	std::cout << c << std::endl;
	int d = static_cast<int>(b); //implicit demotion -->ok
	std::cout << d << std::endl;
	return 0;
}

le static cast permet de faire des conversions simple entre des valeurs directes
et realiser des upcast et des downcast sur des hierarchies de classes que nous conaissons
et empecher de faire des cast sur des classes qui ne sont pas liés