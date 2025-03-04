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
        //constructeur par defaut
        Array() : _elements(NULL), _size(0) {
            std::cout << "default constructor size 0" <<std::endl;
        }
        //constructeur avec taille
        Array(unsigned int n) : _size(n)
        {
            std::cout << "constructor w size " << std::endl;
            _elements = new T[n]();//() initialise les elements avc leurs valeur par defaut
        }
        //constructeur de copie
        Array(const Array& other) : _elements(NULL), _size(0)
        {
            *this = other;
        }

        ~Array()
        {
            delete[] _elements;
        }
        //operateur d'assingnation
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
    //verion const de l'operateur de souscription
    const T& operator[](unsigned int index) const
    {
        std::cout << "const subscript operator" << std::endl;
        if (index >= _size)
            throw (std::exception());
        return (_elements[index]);
    }

    unsigned int size() const
    {
        return (_size);
    }
};

#endif