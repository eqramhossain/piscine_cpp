/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:59 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/28 18:51:15 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <exception>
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
		void	printDataBase(void);

		void	printExchangeRate(std::string input);

		void	ft_check_line_format(std::string &line);
		class	checkLineFormat : public std::exception
		{
			public :
			virtual const char *what() const throw()
			{
				return ("line format is not valid expected ('YYYY-MM-DD | value')");
			}
		};

		void	ft_CheckInputDate(std::string date);
		void	ft_CheckInputValue(std::string value);

		double	ft_FindRateForDate(std::string date);
};

#endif 
