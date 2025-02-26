#include <iostream>

class Parent {};
class Child1 : public Parent {};
class Child2 : public Parent ();

int main()
{
	Child1 a;

	//upcast possible de maniere implicite ou explicite
	Parent * b = &a;//type plus precis vers type plus generique
	Parent * c = (Parent *) &a;

	//downcast:
	Parent * d = &a;
	Child1 * e = d; //meme si parent d contient une adresse de type child1, cette ligne posera probleme
	//il faut utiliser un cast explicite
	Child2 * f = (Child2 *)d;
}

//les classes permettet d intrduire la hierarchie
//le cast c nous pose probleme
//cpp propose un ensemble de cast

//upcast et downcast
//conversion
//reinterpretation
// changement de type qualifier



//static cast
