/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:59 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/25 19:32:23 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include "Date.hpp"
#include <fstream>
#include <map>
#include <string>

class	BitcoinExchange 
{

	private:
		std::map<Date, double> _database;
		int		find_file_header(std::ifstream &ifs);

	public:
		BitcoinExchange(void);
		~BitcoinExchange(void);

		BitcoinExchange(BitcoinExchange &rhs);
		BitcoinExchange &operator=(BitcoinExchange &rhs);

		void	readStoreDatabase(std::string filename);
};

#endif 
