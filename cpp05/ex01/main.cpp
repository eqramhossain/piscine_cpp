/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 16:47:22 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/02 12:21:44 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <exception>
#include <iostream>
#include "Bureaucrat.h"
#include "Form.h"

int main(void)
{
	// ============================================================
	// Form with invalid grade 0
	// ============================================================
	std::cout << "========== TEST 1 ==========" << std::endl;
	try
	{
		Form form("Form1", 0, 50);
		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	// ============================================================
	// Form with invalid grade 151
	// ============================================================
	std::cout << "========== TEST 2 ==========" << std::endl;
	try
	{
		Form form("Form2", 151, 50);
		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	// ============================================================
	// Valid Form construction
	// ============================================================
	std::cout << "========== TEST 3 ==========" << std::endl;
	try
	{
		Form form("Form3", 50, 100);
		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	// ============================================================
	// Bureaucrat can sign the form
	// ============================================================
	std::cout << "========== TEST 4 ==========" << std::endl;
	try
	{
		Form form("Form4", 50, 100);
		Bureaucrat bob("Bob", 40);

		std::cout << form << std::endl;
		std::cout << bob << std::endl;

		bob.signForm(form);

		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	// ============================================================
	// Bureaucrat cannot sign the form
	// ============================================================
	std::cout << "========== TEST 5 ==========" << std::endl;
	try
	{
		Form form("Form5", 50, 100);
		Bureaucrat alice("Alice", 100);

		std::cout << form << std::endl;
		std::cout << alice << std::endl;

		alice.signForm(form);

		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	return (0);
}
