/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:37 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/25 19:50:53 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <algorithm>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <string>

int		BitcoinExchange::find_file_header(std::ifstream &ifs)
{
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

	// char c;
	// std::string tmp;
	//
	// while(ifs.get(c))
	// {
	// 	if (c == '\n')
	// 	{
	// 		std::cout << tmp << std::endl;
	// 		tmp.clear();
	// 	}
	// 	if (c == ',')
	// 	{
	// 		std::cout << tmp << std::endl;
	// 		tmp.clear();
	// 	}
	// 	if (c != '\n')
	// 	{
	// 		if (c != ',')
	// 		{
	// 			tmp.push_back(c);
	// 		}
	// 	}
	// }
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
