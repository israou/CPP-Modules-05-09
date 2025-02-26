#include <stdio.h>

// int main()
// {
// 	float a = 420.042f;

// 	void * b = &a;
// 	void * c = (void *)&a;

// 	void * d = &a;
// 	int * e = d;
// 	int * f = (int *)d;

// 	printf("%p, %f\n", &a, a);

// 	printf("%p\n", b);
// 	printf("%p\n", c);

// 	printf("%p\n", d);
// 	printf("%p, %d\n", e, *e);//interpreter une adresse de flottant en entier
// 	printf("%p, %d\n", f, *f);

// 	return 0;
// }




//utiliser dans la descendante une interpretation explicite
//a travers les types d adresses on a une hierarchie, le type void * est moins precis les autres plus precis, on perdre ou on gagne en precision

// Lorsque tu réinterprètes un float en int en changeant juste le type du pointeur (int*), les bits ne sont pas convertis. Ils sont juste interprétés différemment.

// Exemple :
// Un float 420.042 a une représentation binaire en IEEE 754 (simple précision, 32 bits)

// Si on le traite comme un int, ces bits seront pris comme un entier, donnant un nombre totalement différent, qui n’a rien à voir avec 420
// Si float et int n'ont pas le même alignement mémoire, l'accès à *e ((int*)d) peut provoquer un plantage du programme (sur certaines architectures).

// Certains processeurs interdisent l'accès à une adresse mal alignée.
// Sur d'autres, l'accès pourrait fonctionner mais produire des valeurs imprévisibles.
// float a = 420.042f;
// int b = (int)a; b devient 420

int main()
{
	int a = 42;

	int const * b = &a;//implicit type qualifier const
	int const * c = (int const *) &a;//implicit type qualifier const

	int const * d = &a;//implicit promotion --> ok
	// int * e = d; //implicit demotion --> hell no
	int * f = (int *) d; //implicit demotion --> hell no
}

//reinterpreter int vers const