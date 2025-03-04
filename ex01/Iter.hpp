#ifndef ITER_HPP
# define ITER_HPP

#include <iostream>

// template <typename T>
// void    iter(T* array, unsigned int length, void (*f)(T&))
// {
//     if (array == NULL || f == NULL)
//         return ;
//     for (unsigned int i = 0; i < length; i++)
//         f(array[i]);
// }

// template <typename T>
// void    iter(T* array, unsigned int length, void (*f)(const T&))
// {
//     if (array == NULL || f == NULL)
//         return ;
//     for (unsigned int i = 0; i < length; i++)
//         f(array[i]);
// }

//f est un pointeur sur fonction
//(*f) est la déréférence de ce pointeur, ce qui donne la fonction elle-même
//(const &T) ou (&T) c est les parametres que la fonction prend
//void (*f)(const T&) : C'est un pointeur vers une fonction qui prend une référence constante à un objet de type T
//Cette fonction ne peut pas modifier l'objet passé en référence.
// Exemple d'utilisation : void print(const int& x) { std::cout << x; }
//Une fonction prenant T& peut modifier la valeur de l'objet original (comme notre fonction increment).
//Une fonction prenant const T& garantit qu'elle ne modifiera pas la valeur de l'objet (comme notre fonction print).


template <typename T, typename Func>
void iter(T*array, unsigned int length, Func f)
{
  if (array == NULL)
    return ;
  for (unsigned int i = 0; i < length; i++)
    f(array[i]);
}
//code plus concis car y a une seule implementation au lieu de deux fonctions presques identiques
//cette version fonctionnera avec tous types de fonccitons
//Ce style de programmation générique est exactement ce que les templates en C++ sont conçus pour faire

#endif