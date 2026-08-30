/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 11:29:03 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/30 21:04:27 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RNP.hpp"
#include <iostream>

int		main(int ac, char *av[])
{
	if (ac != 2)
	{
		std::cerr << "Error: expected an inverted Polish mathematical expression";
		std::cerr << "as an argument [./RPN \"7 7 * 7 -\"]" << std::endl;
		return (1);
	}

	RNP	rnp(av[1]);

	rnp.ft_calculate();
	// rnp.print_stack();

	return (0);
}
