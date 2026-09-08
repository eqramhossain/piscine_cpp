/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 20:38:04 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/08 11:37:54 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <cstdlib>
#include <exception>
#include <iostream>

int	main(int ac, char *av[])
{
	Span	mySpan;

	if (ac == 2)
		mySpan = Span(std::atoi(av[1]));
	else
		mySpan = Span(42);

	std::cout << "Span capacity: " << mySpan.get_N() << std::endl;

	std::cout << "\n========== ADD NUMBERS ==========" << std::endl;

	try
	{
		mySpan.addNumber(4);
		mySpan.addNumber(423);
		mySpan.addNumber(3);
		mySpan.addNumber(42);
		mySpan.addNumber(99);
		mySpan.addNumber(100);
		mySpan.addNumber(5);
		mySpan.addNumber(1);
		mySpan.addNumber(3);
		mySpan.addNumber(10);
		mySpan.addNumber(1000);
		mySpan.addNumber(432);

		std::cout << "Numbers added successfully." << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Add number: " << e.what() << std::endl;
	}

	std::cout << "\n========== SPAN CALCULATION ==========" << std::endl;

	try
	{
		std::cout << "Shortest span: " << mySpan.shortestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Shortest span: " << e.what() << std::endl;
	}

	try
	{
		std::cout << "Longest span: " << mySpan.longestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Longest span: " << e.what() << std::endl;
	}

	std::cout << "\n========== RANGE INSERTION ==========" << std::endl;

	std::deque<unsigned int> numbers;

	for (unsigned int i = 0; i < 10000; i++)
		numbers.push_back(i);

	try
	{
		mySpan.addNumber(numbers.begin(), numbers.end());
		std::cout << "Range added successfully." << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Range insertion: " << e.what() << " span size = " << mySpan.get_N() << std::endl;
	}

	try
	{
		std::cout << "Shortest span: " << mySpan.shortestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Shortest span: " << e.what() << std::endl;
	}

	try
	{
		std::cout << "Longest span: " << mySpan.longestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Longest span: " << e.what() << std::endl;
	}
	return (0);
}
