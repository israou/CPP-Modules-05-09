#ifndef PMERGEME_HPP
# define PMERGEME_HPP


#include <vector>
#include <deque>
#include <iostream>
#include <limits>

class PmergeMe
{
    private:
        std::vector<int> _vec;
        std::deque<int> _deq;
        double _vecTime;
        double _deqTime;
        //tri vector
        void mergeInsertSortVector();
        void insertionSortVector(std::vector<int>& arr, int left, int right);
        std::vector<int> generateJacobsthalIndices(size_t n);
        //methode tri deque
        void mergeInsertSortDeque();
        void insertionSortDeque(std::deque<int>& arr, int left, int right);
        //validation
        bool isValidNumber(const std::string& s) const;
    public:
        PmergeMe();
        PmergeMe(int ac, char **av);
        PmergeMe(const PmergeMe& other);
        PmergeMe& operator=(const PmergeMe& other);
        ~PmergeMe();

        void parseInput(int argc, char **argv);
        void sort();
        void displayResults() const;

        class InvalidInputException : public std::exception
        {
            public :
                virtual const char* what() const throw()
                {
                    return ("Error: Invalid Input");
                }
        };
};


#endif