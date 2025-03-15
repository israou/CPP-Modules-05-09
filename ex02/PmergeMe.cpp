/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 01:04:48 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/15 04:44:16 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe() : _vecTime(0), _deqTime(0) {}

PmergeMe::PmergeMe(int ac, char **av) : _vecTime(0), _deqTime(0)
{
	parseInput(ac, av);
}

PmergeMe::PmergeMe(const PmergeMe& other) : _vec(other._vec), _deq(other._deq),
_vecTime(other._vecTime), _deqTime(other._deqTime) {}

PmergeMe& PmergeMe::operator=(const PmergeMe& other)
{
	if (this != &other)
	{
		_vec = other._vec;
		_deq = other._deq;
		_vecTime = other._vecTime;
		_deqTime = other._deqTime;
	}
	return (*this);
}

PmergeMe::~PmergeMe() {}

bool	PmergeMe::isValidNumber(const std::string& s) const
{
	for (size_t i = 0; i < s.length(); i++)
	{
		if (!isdigit(s[i]))
			return false;
	}
	long num = std::atol(s.c_str());
	return (num > 0 && num <= std::numeric_limits<int>::max());
}

void	PmergeMe::parseInput(int ac, char **av)
{
	std::vector<int> uniqueValues;
	for (int i = 1; i < ac; i++)
	{
		std::string arg = av[i];
		if (!isValidNumber(arg))
		{
			throw InvalidInputException();
		}
		int num = atoi(arg.c_str());
	// for (size_t j = 0; j < uniqueValues.size(); j++)
	// {
	// 	if (uniqueValues[j] == num)
	// 	throw DuplicateValuesException();
	// }
	// uniqueValues.push_back(num);
	_vec.push_back(num);
	_deq.push_back(num);
	}
}

void PmergeMe::displayBefore() const
{
	std::cout << "Before: ";
	for (size_t i = 0; i < _vec.size(); i++)
	{
		std::cout << _vec[i] << " ";
	}
	std::cout << std::endl;
}

void PmergeMe::displayAfter() const
{
	std::cout << "After: ";
	for (size_t i = 0; i < _vec.size(); i++)
	{
		std::cout << _vec[i] << " ";
	}
	std::cout << std::endl;
}

std::vector<int> PmergeMe::generateJacobsthalSequence(int size) const
{
	std::vector<int> sequence;
	sequence.push_back(1);

	int j1 = 1;//j(n - 2)
	int j2 = 1;//j(n - 1)
	int j_next;

	while (j2 < size)
	{
		j_next = j1 + 2 * j2;//J(n) = J(n-2) + 2×J(n-1)
		sequence.push_back(j_next);
		j1 = j2;//j1 devient J(n-1) (l'ancien j2)
		j2 = j_next;//j2 devient J(n) (qu'on vient de calculer)
	}
	return (sequence);
}

void PmergeMe::fordJohnsonSortVector()
{
	if (_vec.size() <= 1)
		return ;

	// Étape 1: Division en paires
	std::vector<std::pair<int, int> > pairs;

	for (size_t i = 0; i < _vec.size() - 1; i += 2)
	{
		if (_vec[i] > _vec[i + 1])
			pairs.push_back(std::make_pair(_vec[i], _vec[i + 1]));
		else
			pairs.push_back(std::make_pair(_vec[i + 1], _vec[i]));
	}

	// Gérer l'élément non apparié s'il y en a un
	int unpaired = -1;
	if (_vec.size() % 2 != 0)
	{
		unpaired = _vec[_vec.size() - 1];
	}

	// Étape 2: Trier récursivement les grands éléments
	if (pairs.size() > 1)
	{
		std::vector<std::pair<int, int> > sortedPairs = pairs;//copie du vecteur de pairs

		// Tri des grands éléments en utilisant insertion sort pour simplifier
		for (size_t i = 1; i < sortedPairs.size(); i++)//je commence a l indice 1
		{
			std::pair<int, int> key = sortedPairs[i];//la paire courante
			int j = i - 1;//j pointe vers l element precedent
			std::cout << "[" << key.first << ", " << key.second << "]" << std::endl;
			while (j >= 0 && sortedPairs[j].first > key.first)
			{
				sortedPairs[j + 1] = sortedPairs[j];
				j--;
			}
			sortedPairs[j + 1] = key;
		}

		pairs = sortedPairs;
	}

	// Étape 3: Construire la chaîne principale avec les grands éléments
	std::vector<int> mainChain;
	std::vector<int> pendingElements;

	for (size_t i = 0; i < pairs.size(); i++)
	{
		mainChain.push_back(pairs[i].first);
		pendingElements.push_back(pairs[i].second);
	}

	// Étape 4: Insertion des éléments petits dans la chaîne principale
	// Utilisation de la séquence de Jacobsthal pour déterminer l'ordre d'insertion
	std::vector<int> jacobsthalIndices = generateJacobsthalSequence(pendingElements.size());
	std::vector<int> insertionOrder;//ordre final des indices d insertion

	for (size_t i = 0; i < jacobsthalIndices.size() && i < pendingElements.size(); i++)
	{
		size_t index = jacobsthalIndices[i] - 1; // -1 car les indices commencent à 0
		if (index < pendingElements.size() && std::find(insertionOrder.begin(), insertionOrder.end(), index) == insertionOrder.end())
		{
			insertionOrder.push_back(index);
		}
	}

	// Compléter l'ordre d'insertion pour tous les éléments
	for (size_t i = 0; i < pendingElements.size(); i++)
	{
		if (std::find(insertionOrder.begin(), insertionOrder.end(), i) == insertionOrder.end())
		{
			insertionOrder.push_back(i);
		}
		//index < pendingElements.size(): l'indice est valide (ne dépasse pas la taille de pendingElements)
		//std::find(...) == insertionOrder.end(): l'indice n'a pas déjà été ajouté à insertionOrder
		//std::find cherche index dans insertionOrder et retourne un itérateur pointant vers cet élément s'il le trouve, ou vers end() s'il ne le trouve pas
	}

	// Insérer les éléments selon l'ordre défini
	for (size_t i = 0; i < insertionOrder.size(); i++)
	{
		int element = pendingElements[insertionOrder[i]];

		// Recherche binaire pour trouver la position d'insertion
		int low = 0;
		int high = mainChain.size() - 1;
		int mid;
		while (low <= high)
		{
			mid = low + (high - low) / 2;
			if (mainChain[mid] < element)
				low = mid + 1;
			else
				high = mid - 1;
		}
		mainChain.insert(mainChain.begin() + low, element);
	}

	// Insérer l'élément non apparié s'il existe
	if (unpaired != -1)
	{
		// Recherche binaire pour l'élément non apparié
		int low = 0;
		int high = mainChain.size() - 1;
		int mid;

		while (low <= high) {
			mid = low + (high - low) / 2;

			if (mainChain[mid] < unpaired)
				low = mid + 1;
			else
				high = mid - 1;
		}
		mainChain.insert(mainChain.begin() + low, unpaired);
	}
	_vec = mainChain;
}

void PmergeMe::fordJohnsonSortDeque()
{
	if (_deq.size() <= 1)
		return ;

	// L'implémentation est similaire à celle pour vector
	// Étape 1: Division en paires
	std::deque<std::pair<int, int> > pairs;

	for (size_t i = 0; i < _deq.size() - 1; i += 2)
	{
		if (_deq[i] > _deq[i + 1])
			pairs.push_back(std::make_pair(_deq[i], _deq[i + 1]));
		else
			pairs.push_back(std::make_pair(_deq[i + 1], _deq[i]));
	}

	// Gérer l'élément non apparié s'il y en a un
	int unpaired = -1;
	if (_deq.size() % 2 != 0)
	{
		unpaired = _deq[_deq.size() - 1];
	}

	// Étape 2: Trier récursivement les grands éléments
	if (pairs.size() > 1)
	{
		std::deque<std::pair<int, int> > sortedPairs = pairs;

		// Tri des grands éléments en utilisant insertion sort pour simplifier
		for (size_t i = 1; i < sortedPairs.size(); i++)
		{
			std::pair<int, int> key = sortedPairs[i];
			int j = i - 1;

			while (j >= 0 && sortedPairs[j].first > key.first)
			{
				sortedPairs[j + 1] = sortedPairs[j];
				j--;
			}
			sortedPairs[j + 1] = key;
		}

		pairs = sortedPairs;
	}

	// Étape 3: Construire la chaîne principale avec les grands éléments
	std::deque<int> mainChain;
	std::deque<int> pendingElements;

	for (size_t i = 0; i < pairs.size(); i++)
	{
		mainChain.push_back(pairs[i].first);
		pendingElements.push_back(pairs[i].second);
	}

	// Étape 4: Insertion des éléments petits dans la chaîne principale
	// Utilisation de la séquence de Jacobsthal pour déterminer l'ordre d'insertion
	std::vector<int> jacobsthalIndices = generateJacobsthalSequence(pendingElements.size());
	std::vector<int> insertionOrder;

	for (size_t i = 0; i < jacobsthalIndices.size() && i < pendingElements.size(); i++)
	{
		size_t index = jacobsthalIndices[i] - 1; // -1 car les indices commencent à 0
		if (index < pendingElements.size()) {
			bool found = false;
			for (size_t j = 0; j < insertionOrder.size(); j++)
			{
				if (insertionOrder[j] == static_cast<int>(index))
				{
					found = true;
					break ;
				}
			}
			if (!found)
			{
				insertionOrder.push_back(index);
			}
		}
	}

	// Compléter l'ordre d'insertion pour tous les éléments
	for (size_t i = 0; i < pendingElements.size(); i++)
	{
		bool found = false;
		for (size_t j = 0; j < insertionOrder.size(); j++)
		{
			if (insertionOrder[j] == static_cast<int>(i))
			{
				found = true;
				break ;
			}
		}
		if (!found)
		{
			insertionOrder.push_back(i);
		}
	}

	// Insérer les éléments selon l'ordre défini
	for (size_t i = 0; i < insertionOrder.size(); i++)
	{
		int element = pendingElements[insertionOrder[i]];

		// Recherche binaire pour trouver la position d'insertion
		int low = 0;
		int high = mainChain.size() - 1;
		int mid;

		while (low <= high)
		{
			mid = low + (high - low) / 2;

			if (mainChain[mid] < element)
				low = mid + 1;
			else
				high = mid - 1;
		}

		mainChain.insert(mainChain.begin() + low, element);
	}

	// Insérer l'élément non apparié s'il existe
	if (unpaired != -1)
	{
		// Recherche binaire pour l'élément non apparié
		int low = 0;
		int high = mainChain.size() - 1;
		int mid;

		while (low <= high)
		{
			mid = low + (high - low) / 2;

			if (mainChain[mid] < unpaired)
				low = mid + 1;
			else
				high = mid - 1;
		}

		mainChain.insert(mainChain.begin() + low, unpaired);
	}
	_deq = mainChain;
}

void PmergeMe::process(int ac, char **av)
{
	try
	{
		parseInput(ac, av);
		displayBefore();

		clock_t vecStart = clock();
		fordJohnsonSortVector();
		clock_t vecEnd = clock();
		_vecTime = static_cast<double>(vecEnd - vecStart) / CLOCKS_PER_SEC * 1000000;

		clock_t deqStart = clock();
		fordJohnsonSortDeque();
		clock_t deqEnd = clock();
		_deqTime = static_cast<double>(deqEnd - deqStart) / CLOCKS_PER_SEC * 1000000;

		displayAfter();

		std::cout << "Time to process a range of " << _vec.size() << " elements with std::vector : "
				  << std::fixed << std::setprecision(5) << _vecTime << " us" << std::endl;
		std::cout << "Time to process a range of " << _deq.size() << " elements with std::deque : "
				  << std::fixed << std::setprecision(5) << _deqTime << " us" << std::endl;
	}
	catch (std::exception& e)
	{
		std::cerr << e.what() << std::endl;
		throw;
	}
}

// Grouper les éléments par paires
// Trier chaque paire
// Trier récursivement les éléments "gagnants" (les plus grands/petits de chaque paire)
// Insérer les éléments "perdants" dans l'ordre optimal