/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 01:13:05 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/16 03:59:13 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>
#include <stdexcept>
#include <fstream>

class	BitcoinExchange
{
	private :
		std::map<std::string, float> _data;
		bool isValidDate(const std::string &date) const;
		bool isValidValue(const float &value) const;
		bool isValidInputFormat(const std::string& line, std::string& date, std::string& valueStr) const;
	public :
		BitcoinExchange();
		BitcoinExchange(const std::string& filename);
		BitcoinExchange(const BitcoinExchange& other);
		BitcoinExchange& operator=(const BitcoinExchange& other);
		~BitcoinExchange();

		void loadDatabase(const std::string& filename);
		float getExchangeRate(const std::string& date) const;
		void processInputFile(const std::string& filename) const;

		class FileOpenException : public std::exception
		{
			public:
			virtual const char* what() const throw()
			{
				return ("Error: could not open file.");
			}
		};
};
#endif
