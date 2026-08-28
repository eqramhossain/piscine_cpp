/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:37 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/28 20:14:04 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <cstring>
#include <exception>
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
#include "Date.hpp"

void	BitcoinExchange::ft_CheckInputDate(std::string str_inputDate)
{
	Date	date(str_inputDate);

	// if date is lower than today date
	// if date is < than the first date in the map
}

void	BitcoinExchange::ft_check_line_format(std::string &line)
{
	int		separator = 0;
	int		i = 0;
	while(line[i])
	{
		if ((line[i] >= 9 && line[i] <= 13) || line[i] == 32)
		{
			line.erase(i, 1);
		}
		if (line[i] == '-' || line[i] == '|')
			separator++;
		i++;
	}
	if (separator < 3 || separator > 4)
		throw checkLineFormat();

	std::string		year;
	std::string		value;

	std::istringstream	lineSSteam(line);

	std::getline(lineSSteam, year, '|');
	i = 0;
	if (year.size() > 10)
		throw checkLineFormat();
	while(year[i])
	{
		if ((year[i] >= '0' && year[i] <= '9') || year[i] == '-')
			i++;
		else 
			throw checkLineFormat();
	}

	std::getline(lineSSteam, value);
	i = 0;
	while(value[i])
	{
		if ((value[i] >= '0' && value[i] <= '9') || value[i] == '.' || value[i] == '-')
			i++;
		else 
			throw checkLineFormat();
	}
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
		// std::cout << line << std::endl;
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
			std::cout << "line before parsing: " << line << std::endl;
			try 
			{
				ft_check_line_format(line);

				std::istringstream	iss(line);
				std::string			str_inputDate;
				// std::string			str_inputNum;
				// double				value;
				// double				price;
			
				std::getline(iss, str_inputDate, '|');
				ft_CheckInputDate(str_inputDate);
				// else throw exception

				// ft_CheckInputValue(std::string value);
				// // else throw exception
				//
				// price = ft_FindRateForDate(std::string date);
				// // print price for date * curr value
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
