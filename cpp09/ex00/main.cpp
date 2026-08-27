/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:23:51 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/27 17:31:59 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"
#include <iostream>

int		main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Error: expected a file as an argument" << std::endl;
		return (1);
	}

	BitcoinExchange btc;

	btc.readStoreDatabase("data.csv");
	// btc.printDataBase();

	btc.printExchangeRate(av[1]);
	return (0);
}
