/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 00:56:29 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/17 02:22:56 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(const std::string& filename)
{
	loadDatabase(filename);
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& other) : _data(other._data) {}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other)
{
	if (this != &other)
	{
		_data = other._data;
	}
	return (*this);
}

BitcoinExchange::~BitcoinExchange() {}

void	BitcoinExchange::loadDatabase(const std::string& filename)
{
	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw FileOpenException();
	if (file.peek() == std::ifstream::traits_type::eof())
	{
		file.close();
		throw std::runtime_error("Error: database file is empty.");
	}
	std::string line, date, value;
	std::getline(file, line);
	if (line != "date,exchange_rate")
	{
		std::cerr << "Error: first line must be exactly 'date, exchange_rate'" << std::endl;
		file.close();
		exit(1);
	}
	bool dataFound = false;
	while(std::getline(file, line))
	{
		if (line.empty())
			continue ;
		size_t pos = line.find(',');
		if (pos != std::string::npos)
		{
			date = line.substr(0, pos);
			value = line.substr(pos + 1);
			if (isValidDate(date))
			{
				try
				{
					float rate = std::atof(value.c_str());
					_data[date] = rate;
					dataFound = true;
				}
				catch(const std::exception& e)
				{
					std::cerr << e.what() << '\n';
				}
			}
		}
	}
	if (!dataFound)
	{
		throw std::runtime_error("Error: no valid data found after header in database file.");
	}
	file.close();
}

bool	BitcoinExchange::isValidDate(const std::string &date)const
{
	if (date.length() != 10)
		return false;
	if (date[4] != '-' || date[7] != '-')
		return false;
	for (size_t i = 0; i < date.length(); i++)
	{
		if (i != 4 && i != 7 && !isdigit(date[i]))
			return false;
	}

	int year = std::atoi(date.substr(0, 4).c_str());
	int month = std::atoi(date.substr(5, 2).c_str());
	int day = std::atoi(date.substr(8, 2).c_str());

	int MIN_VALID_YEAR = 2009; // Le Bitcoin a été créé en 2009
    int MAX_VALID_YEAR = 2023; // Ou toute autre année appropriée

    if (year < MIN_VALID_YEAR || year > MAX_VALID_YEAR)
        return false;
	if (year <= 0 || month < 1 || month > 12 || day < 1 || day > 31)
		return false;
	if ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30)
		return false;
	if (month == 2)
	{
		bool leapYear = (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
		if (day > (leapYear ? 29 : 28))
		return false;
	}
	return true;
}

bool BitcoinExchange::isValidValue(const float &value) const
{
	return (value >= 0 && value <= 1000);
}

bool BitcoinExchange::isValidInputFormat(const std::string& line, std::string& date, std::string& valueStr) const
{
	size_t pos = line.find('|');
	if (pos == std::string::npos)
		return false;
	date = line.substr(0, pos);
	valueStr = line.substr(pos + 1);

	date.erase(0, date.find_first_not_of(" \t"));
	date.erase(date.find_last_not_of(" \t") + 1);
	valueStr.erase(0, valueStr.find_first_not_of(" \t"));
	valueStr.erase(valueStr.find_last_not_of(" \t") + 1);
	return true;
}

float   BitcoinExchange::getExchangeRate(const std::string& date) const
{
	std::map<std::string, float>::const_iterator it = _data.find(date);
	if (it != _data.end())
		return (it->second);
	it = _data.lower_bound(date);
	if (it != _data.begin() && (it == _data.end() || it->first > date))
		--it;
	return it->second;
}


void BitcoinExchange::processInputFile(const std::string& filename) const
{
	std::ifstream file(filename.c_str());
	if (!file.is_open())
	{
		std::cerr << "Error: Cannot open: " << filename << std::endl;
		exit(1);
	}

	if (file.peek() == std::ifstream::traits_type::eof())
	{
		std::cerr << "Error: Input file is empty." << std::endl;
		file.close();
		return ;
	}

	std::string line;
	std::getline(file, line);

	if (line != "date | value")
	{
		std::cerr << "Error: First line must be exactly 'date | value'" << std::endl;
		file.close();
		return ;
	}

	bool dataProcessed = false;
	std::string date, valueStr;

	while (std::getline(file, line))
	{
		if (line.empty())
			continue ;

		if (!isValidInputFormat(line, date, valueStr))
		{
			std::cout << "Error: bad input => " << line << std::endl;
			continue ;
		}
		if (!isValidDate(date))
		{
			std::cout << "Error: bad input => " << date << std::endl;
			continue ;
		}
		float value;
		try {
			char* endptr;
			value = strtof(valueStr.c_str(), &endptr);
			if (*endptr != '\0')
			{
				std::cout << "Error: invalid value." << std::endl;
				continue ;
			}

			if (value < 0)
			{
				std::cout << "Error: not a positive number." << std::endl;
				continue ;
			}

			if (value > 1000)
			{
				std::cout << "Error: too large a number." << std::endl;
				continue ;
			}
		}
		catch (...)
		{
			std::cout << "Error: invalid value." << std::endl;
			continue ;
		}

		float rate = getExchangeRate(date);
		std::cout << date << " => " << value << " = " << (value * rate) << std::endl;
		dataProcessed = true;
	}

	//aucune ligne valide n a ete traité
	if (!dataProcessed)
	{
		std::cerr << "Error: No valid data found in input file." << std::endl;
	}
	file.close();
}