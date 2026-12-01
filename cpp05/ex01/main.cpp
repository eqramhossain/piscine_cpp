/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 16:47:22 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/01 11:38:38 by ehossain         ###   ########.fr       */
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
	std::cout << "\n========== TEST 2 ==========" << std::endl;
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
	std::cout << "\n========== TEST 3 ==========" << std::endl;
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
	// Bureaucrat CAN sign the form
	// ============================================================
	std::cout << "\n========== TEST 4 ==========" << std::endl;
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
	// Bureaucrat CANNOT sign the form
	// ============================================================
	std::cout << "\n========== TEST 5 ==========" << std::endl;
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

	// ============================================================
	// Exact grade boundary
	// ============================================================
	std::cout << "\n========== TEST 6 ==========" << std::endl;
	try
	{
		Form form("Form6", 50, 100);
		Bureaucrat exact("Exact", 50);

		std::cout << form << std::endl;
		std::cout << exact << std::endl;

		exact.signForm(form);

		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	// ============================================================
	// One grade too low
	// ============================================================
	std::cout << "\n========== TEST 7 ==========" << std::endl;
	try
	{
		Form form("Form7", 50, 100);
		Bureaucrat almost("Almost", 51);

		std::cout << form << std::endl;
		std::cout << almost << std::endl;

		almost.signForm(form);

		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	// ============================================================
	// Sign the same form twice
	// ============================================================
	std::cout << "\n========== TEST 8 ==========" << std::endl;
	try
	{
		Form form("Form8", 50, 100);
		Bureaucrat boss("Boss", 1);

		std::cout << form << std::endl;
		std::cout << boss << std::endl;

		boss.signForm(form);
		std::cout << form << std::endl;

		boss.signForm(form);
		std::cout << form << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception msg: " << e.what() << std::endl;
	}

	return (0);
}
