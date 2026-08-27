/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:37 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/27 17:30:46 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <cctype>
#include <cstring>
#include <exception>
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>

void	BitcoinExchange::check_line_format(std::string line)
{
	int		separator = 0;
	int		i = 0;
	while(line[i])
	{
		if (line[i] == '-' || line[i] == '|')
			separator++;
		if ((line[i] >= 9 && line[i] <= 13) || line[i] == 32)
		{
			line.erase(i, 1);
		}
		i++;
	}
	if (separator == 0 || separator > 4)
		throw checkLineFormat();

	std::string		year;
	std::string		value;

	std::istringstream	lineSSteam(line);

	std::getline(lineSSteam, year, '|');
	i = 0;
	while(year[i])
	{
		if (std::isdigit(year[i]) == 0 || year[i] != '-')
			throw checkLineFormat();
		i++;
	}
	std::cout << year << std::endl;

	std::getline(lineSSteam, value, '\n');
	i = 0;
	while(value[i])
	{
		if (std::isdigit(year[i]) != 0)
			throw checkLineFormat();
		i++;
	}
	std::cout << value << std::endl;
}

void	BitcoinExchange::printExchangeRate(std::string input)
{
	std::ifstream	ifs;
	
	ifs.open(input.c_str(), std::ifstream::in);
	if (!ifs.is_open())
	{
		std::cerr << "Error: can't open " << input << std::endl;
		return ;
	}

	std::string		line;
	std::getline(ifs, line);

	if (!ifs.eof())
	{
		if (std::strcmp(line.c_str(), "date | value") != 0)
		{
			std::cerr << "Error: header not found inputfile" << std::endl;
			// an exception to be thrown here 	
		}
		std::cout << line << std::endl;
	}
	else 
	{
		std::cerr << "Error: file reached at the EOF" << std::endl;
		return ;
	}
	
	while(std::getline(ifs, line))
	{
		if (!line.empty())
		{
			std::cout << line << std::endl;

			try 
			{
				check_line_format(line);
				// if date is valid format 
				// else throw exception
				// if date is valid 
				// else throw exception
				// if value is valid 
				// else throw exception
				// get price for current date
				// print price for date * curr value
			}
			catch (std::exception &ex)
			{
				std::cerr << "Error: " << ex.what() << std::endl;
			}
		}
	}
}

void	BitcoinExchange::printDataBase(void)
{
	std::map<std::string, double>::iterator it = _database.begin();
	while(it != _database.end())
	{
		std::cout << "date: " << it->first << " " << "rate: " << it->second << std::endl;
		it++;
	}
}

void	BitcoinExchange::readStoreDatabase(std::string filename)
{
	std::ifstream	ifs;

	ifs.open(filename.c_str(), std::ifstream::in);

	if (!ifs.is_open())
	{
		std::cerr << "Error: can't open " << filename << std::endl;
		return ;
	}

	std::string line;
	std::getline(ifs, line);
	if (!ifs.eof())
	{
		if (std::strcmp(line.c_str(), "date,exchange_rate") != 0)
		{
			std::cerr << "Error: header not found database" << std::endl;
			// an exception to be thrown here 
		}
		// std::cout << line << std::endl;
	}

	while(std::getline(ifs, line))
	{
		std::string date_str;
		std::string rate_str;

		std::istringstream lineSSteam(line);

		std::getline(lineSSteam, date_str, ',');
		// std::cout << date_str << ','; 
		
		std::getline(lineSSteam, rate_str, '\n');
		// std::cout <<  rate_str << std::endl;

		double rate;
		std::istringstream rateSStream(rate_str);
		rateSStream >> rate;
		// an exception to be thrown if value got some problem
		_database[date_str] = rate;

		line.clear();
	}
	ifs.close();
}

BitcoinExchange &BitcoinExchange::operator=(BitcoinExchange &rhs)
{
	if (this != &rhs)
	{
		// nothing to copy
	}
	return (*this);
}

BitcoinExchange::BitcoinExchange(BitcoinExchange &rhs)
{
	(void)rhs;
}

BitcoinExchange::~BitcoinExchange(void)
{
}

BitcoinExchange::BitcoinExchange(void)
{
}
