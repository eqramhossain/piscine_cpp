/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 20:38:04 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/08 11:19:31 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <cstdlib>
#include <exception>
#include <iostream>

// int		main(int ac, char *av[])
// {
// 	Span	mySpan;
// 	if (ac == 2)	
// 	{
// 		mySpan = Span(std::atoi(av[1]));
// 	}
// 	else
// 	{	
// 		mySpan = Span(42);
// 	}
//
//
// 	mySpan.get_N();
//
// 	try
// 	{
// 		mySpan.addNumber(4);		
// 		mySpan.addNumber(423);
// 		mySpan.addNumber(3);
// 		mySpan.addNumber(42);
// 		mySpan.addNumber(99);
// 		mySpan.addNumber(100);
// 		mySpan.addNumber(5);
// 		mySpan.addNumber(1);
// 		mySpan.addNumber(3);
// 		mySpan.addNumber(10);
// 		mySpan.addNumber(1000);
// 		mySpan.addNumber(432);
//
// 	}
// 	catch (std::exception &e)
// 	{
// 		std::cout << "exception: " << e.what() << std::endl;
// 	}
//
// 	try
// 	{
// 		mySpan.shortestSpan();
// 	}
// 	catch (std::exception &e)
// 	{
// 		std::cout << "exception: " << e.what() << std::endl;
// 	}
//
// 	try
// 	{
// 		mySpan.longestSpan();
// 	}
// 	catch (std::exception &e)
// 	{
// 		std::cout << "exception: " << e.what() << std::endl;
// 	}
//
// 	std::deque<unsigned int> numbers;
// 	for (unsigned int i = 0; i < 10000; i++)
// 	{
// 		numbers.push_back(i);
// 	}
//
// 	try 
// 	{ 
// 		mySpan.addNumber(numbers.begin(), numbers.end());
// 	}
// 	catch (std::exception &e)
// 	{
// 		std::cout << "exception: " << e.what() << std::endl;
// 	}
//
// 	try
// 	{
// 		mySpan.shortestSpan();
// 	}
// 	catch (std::exception &e)
// 	{
// 		std::cout << "exception: " << e.what() << std::endl;
// 	}
//
// 	try
// 	{
// 		mySpan.longestSpan();
// 	}
// 	catch (std::exception &e)
// 	{
// 		std::cout << "exception: " << e.what() << std::endl;
// 	}
//
// 	return(0);
// }

int	main(int ac, char *av[])
{
	Span	mySpan;

	if (ac == 2)
		mySpan = Span(std::atoi(av[1]));
	else
		mySpan = Span(42);

	std::cout << "========== CPP08 EX01 ==========" << std::endl;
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

	for (unsigned int i = 0; i < 10; i++)
		numbers.push_back(i * 100);

	try
	{
		mySpan.addNumber(numbers.begin(), numbers.end());
		std::cout << "Range added successfully." << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Range insertion: " << e.what() << std::endl;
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

	std::cout << "\n========== COPY TEST ==========" << std::endl;

	Span copy(mySpan);

	try
	{
		std::cout << "Copy shortest span: " << copy.shortestSpan() << std::endl;
		std::cout << "Copy longest span: " << copy.longestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Copy: " << e.what() << std::endl;
	}

	std::cout << "\n========== END ==========" << std::endl;

	return (0);
}
