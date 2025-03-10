/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ExchangeBitcoin.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 01:13:05 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/10 01:13:42 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>
#include <stdexcept>
#include <fstream>

class BitcoinExchange
{
    private :
        std::map<std::string, float> _data;//conteneur qui stocke les elements formés d une clé et d'une valeur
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

        //nested class/ inner classe : imbriquée ou interne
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

// FileOpenException est définie comme une classe interne à l'intérieur de la classe BitcoinExchange.
// Elle hérite de la classe standard std::exception et surcharge la méthode virtuelle what()
// pour renvoyer un message d'erreur personnalisé.