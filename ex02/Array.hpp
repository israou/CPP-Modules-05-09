/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 22:58:28 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/04 23:01:03 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP


#include <iostream>

template <typename T>
class Array
{
	private :
		T* _elements;
		unsigned int _size;
	public :
		Array() : _elements(NULL), _size(0) {
			std::cout << "default constructor size 0" <<std::endl;
		}
		Array(unsigned int n) : _size(n)
		{
			std::cout << "constructor w size " << std::endl;
			_elements = new T[n]();
		}
		Array(const Array& other) : _elements(NULL), _size(0)
		{
			*this = other;
		}
		~Array()
		{
			delete[] _elements;
		}
		Array& operator=(const Array& other)
		{
			if (this != &other)
			{
				delete[] _elements;
				_size = other._size;

				if (_size > 0)
				{
					_elements = new T[_size];
					for (unsigned int i = 0; i < _size; i++)
					{
						_elements[i] = other._elements[i];
					}
				}
				else
					_elements = NULL;
			}
			return (*this);
		}

	T& operator[](unsigned int index)
	{
		// std::cout << "subscript operator" << std::endl;
		if (index >= _size)
			throw(std::exception());
		return (_elements[index]);
	}

	unsigned int size() const
	{
		return (_size);
	}
};

#endif