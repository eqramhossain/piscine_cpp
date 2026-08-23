/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:59 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/23 14:19:59 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <map>
#include <string>

class	BitcoinExchange 
{

	private:
		std::map<std::string, double> _database;

	public:
		BitcoinExchange(void);
		~BitcoinExchange(void);

		BitcoinExchange(BitcoinExchange &rhs);
		BitcoinExchange &operator=(BitcoinExchange &rhs);

		void	readStoreDatabase(std::string filename);
};

#endif 
