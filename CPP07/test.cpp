#include <iostream>

template < typename T > //<--- j indique qu il s agit d un template de fonction
//le type T pourra etre ce qu on veut
//lfarq mabin l overloading dial fonction et tmplate
//template katqbel ayi datatype
//oerloading f kola datatype kadir behavior fshkel

T const &	max(T const & x, T const &y) //reference pour : ne pas prendre les parmetre par copies, pour que si c est une grosse classe volumineuse
//elle sera pas copié une fois par parametre mais passée par reference et donc gagner plus de place en memoire
{
	return (x >= y ? x : y);
}
//puisque notre fonction max ne modifiera pas x ou y alors utilisons const

int main()
{
	int a = 21;
	int b = 42;

	std::cout << "Max of " << a << " and " << b << " is ";
	std::cout << max<int>(a, b) << std::endl;//explicit
	std::cout << "Max of " << a << " and " << b << " is ";
	std::cout << max(a, b) << std::endl;//implicit

	float c = -1.7f;
	float d = 4.2f;

	std::cout << "Max of " << c << " and " << d << " is ";
	std::cout << max<float>(c, d) << std::endl;
	std::cout << "Max of " << c << " and " << d << " is ";
	std::cout << max(c, d) << std::endl;
}