/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:37 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/30 10:57:57 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <cstring>
#include <cstdlib>
#include <exception>
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
#include "Date.hpp"

void	BitcoinExchange::ft_CheckInputValue(std::string &value)
{
	int i = 0;
	while(value[i])
	{
		if ((value[i] >= '0' && value[i] <= '9') || value[i] == '.' || value[i] == '-')
			i++;
		else 
			throw BitcoinExchangeException("value can't include other than numbers");
	}

	double	tmp = std::atol(value.c_str());
	if (tmp < 0)
		throw BitcoinExchangeException("not a positive number");
	else if (tmp > 1000)
		throw BitcoinExchangeException("too large as a number");
}

void	BitcoinExchange::ft_CheckInputDate(std::string str_inputDate)
{
	Date	date(str_inputDate);

	std::map<std::string, double>::iterator it;
	it = _database.begin();

	if (date.ft_isDateInRange(it->first, date.ft_getToday()) == false)
	{
		throw BitcoinExchangeException("date is not in range");
	}
}

double		BitcoinExchange::ft_FindRateForDate(std::string date)
{
	std::map<std::string, double>::iterator it = _database.find(date);
	
	if (it == _database.end())
	{
		it = _database.upper_bound(date);
		it--;
	}

	return (it->second);
}

void	BitcoinExchange::ft_trim_whitespace(std::string &line)
{
	int		i = 0;
	while(line[i])
	{
		if ((line[i] >= 9 && line[i] <= 13) || line[i] == 32)
		{
			line.erase(i, 1);
		}
		i++;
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
			BitcoinExchangeException("header not found in inputfile");
		}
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
			try 
			{
				ft_trim_whitespace(line);

				std::istringstream	iss(line);
				std::string			str_inputDate;
				std::string			str_inputNum;
				double				value;
				double				price;
			
				std::getline(iss, str_inputDate, '|');
				ft_CheckInputDate(str_inputDate);

				std::getline(iss, str_inputNum);
				ft_CheckInputValue(str_inputNum);

				std::istringstream ss(str_inputNum);
				ss >> value;

				price = ft_FindRateForDate(str_inputDate);				
				std::cout << str_inputDate << " => " << value << " = " << price * value << std::endl;

			}
			catch (std::exception &ex)
			{
				std::cerr << ex.what() << std::endl;
			}
		}
	}
	ifs.close();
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
			BitcoinExchangeException("header not found in database");
		}
	}

	while(std::getline(ifs, line))
	{
		std::string date_str;
		std::string rate_str;

		std::istringstream lineSSteam(line);

		std::getline(lineSSteam, date_str, ',');		
		std::getline(lineSSteam, rate_str, '\n');

		double rate;
		std::istringstream rateSStream(rate_str);
		rateSStream >> rate;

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
