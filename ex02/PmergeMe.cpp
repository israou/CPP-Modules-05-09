#include "PmergeMe.hpp"

PmergeMe::PmergeMe() : _vecTime(0), _deqTime(0) {}

PmergeMe::PmergeMe(int ac, char **av) : _vecTime(0), _deqTime(0)
{
    parseInput(ac, av);
}

PmergeMe::PmergeMe(const PmergeMe& other) : _vec(other._vec), _deq(other._deq),
_vecTime(other._vecTime), _deqTime(other._deqTime) {}

PmergeMe& PmergeMe::operqtor=(const PmergeMe& other)
{
    if (this != &other)
    {
        _vec = other._vec;
        _deq = other._deq;
        _vecTime = other.vecTime;
        _deqTime = other.deqTime;
    }
    return (*this);
}

PmergeMe::~PmergeMe() {}

bool    PmergeMe::isValidNumber(const std::string& s) const
{
    for (size_t i = 0; i < s.length(); i++)
    {
        if (!isdigit(s[i]))
            return false;
    }
    long num = std::atol(s.c_str());
    return (num > 0 && num <= std::numeric_limits<int>::max());
}

void    PmergeMe::parseInput(int ac, char **av)
{
    for (int i = 1; i < ac; i++)
    {
        std::string arg = av[i];
        if (!isValidNumber(arg))
        {
            throw InvalidInputException();//arreter l execution et monter au bloc catch
        }
        int num = atoi(arg.c_str());
        _vec = push_back(num);
        _deq = push_back(num);
    }
}

