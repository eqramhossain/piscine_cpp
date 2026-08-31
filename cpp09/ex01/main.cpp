/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 11:29:03 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/31 12:49:27 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <iostream>

int		main(int ac, char *av[])
{
	if (ac != 2)
	{
		std::cerr << "Error: expected an inverted Polish mathematical expression";
		std::cerr << "as an argument [./RPN \"7 7 * 7 -\"]" << std::endl;
		return (1);
	}

	RPN	rpn(av[1]);

	rpn.ft_calculate();

	return (0);
}
