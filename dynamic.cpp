#include <iostream>
#include <typeinfo>
#include <exception>
//runtiiime --> a l execution
//fonctionne dasn un cas de polymorphisme, l une des fonction membres sera virtuel

class Parent {
	public :
		virtual ~Parent() {};
};

class Child1 : public Parent{};
class Child2 : public Parent{};


int main()
{
	Child1 a;
	Parent * b = &a; //implicit upcast

	Child1 * c = dynamic_cast<Child1 *>(b);
	if (c == NULL)
		std::cout << "CONVERSION IS NOT OK" << std::endl;
	else
		std::cout << "CONVERSION IS OK" << std::endl;

	try
	{
		Child2 & d = dynamic_cast<Child2 &>(*b);
		std::cout << "Conversion is ok" << std::endl;
	}
	catch (std::bad_cast &bc)
	{
		std::cout << "Conversion is not k : " << bc.what() << std::endl;
	}
	return 0;
}