#ifndef ITER_HPP
# define ITER_HPP

#include <iostream>

template <typename T>
void    iter(T* array, unsigned int length, void (*f)(T&))
{
    if (array == NULL || f == NULL)
        return ;
    for (unsigned int i = 0; i < length; i++)
        f(array[i]);
}

template <typename T>
void    iter(T* array, unsigned int length, void (*f)(const T&))
{
    if (array == NULL || f == NULL)
        return ;
    for (unsigned int i = 0; i < length; i++)
        f(array[i]);
}


template <typename T, typename Func>
void iter(T*array, unsigned int length, Func f)
{
  if (array == NULL)
    return ;
  for (unsigned int i = 0; i < length; i++)
    f(array[i]);
}

#endif