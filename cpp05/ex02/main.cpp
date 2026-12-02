/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 21:02:46 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/02 10:56:17 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.h"
#include "Bureaucrat.h"
#include "PresidentialPardonForm.h"
#include "RobotomyRequestForm.h"
#include "ShrubberyCreationForm.h"
#include <iostream>

int main()
{
	// --------------------------------------------------
	// ShrubberyCreationForm
	// --------------------------------------------------
	std::cout << "==========SHRUBBERY==========" << std::endl;

	try
	{
		Bureaucrat bob("Bob", 130);
		ShrubberyCreationForm shrubbery("home");

		std::cout << bob << std::endl;
		std::cout << shrubbery << std::endl;

		bob.signForm(shrubbery);

		std::cout << shrubbery << std::endl;

		bob.executeForm(shrubbery);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// RobotomyRequestForm
	// --------------------------------------------------
	std::cout << "==========ROBOTOMY==========" << std::endl;;

	try
	{
		Bureaucrat alice("Alice", 40);
		RobotomyRequestForm robotomy("Bender");

		std::cout << alice << std::endl;
		std::cout << robotomy << std::endl;

		alice.signForm(robotomy);

		std::cout << robotomy << std::endl;

		for (int i = 0; i < 20; i++)
			alice.executeForm(robotomy);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// PresidentialPardonForm
	// --------------------------------------------------
	std::cout << "==========PRESIDENTIAL PARDON==========" << std::endl;

	try
	{
		Bureaucrat president("President", 1);
		PresidentialPardonForm pardon("Arthur Dent");

		std::cout << president << std::endl;
		std::cout << pardon << std::endl;

		president.signForm(pardon);

		std::cout << pardon << std::endl;

		president.executeForm(pardon);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// Bureaucrat grade too low to sign
	// --------------------------------------------------
	std::cout << "==========SIGN GRADE TOO LOW==========" << std::endl;

	try
	{
		Bureaucrat lowGrade("LowGrade", 150);
		ShrubberyCreationForm shrubbery("garden");

		std::cout << lowGrade << std::endl;
		std::cout << shrubbery << std::endl;

		lowGrade.signForm(shrubbery);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// Grade good enough to sign but not execute
	// --------------------------------------------------
	std::cout << "==========SIGN OK / EXECUTE FAIL==========" << std::endl;

	try
	{
		Bureaucrat signer("Signer", 140);
		ShrubberyCreationForm shrubbery("office");

		std::cout << signer << std::endl;
		std::cout << shrubbery << std::endl;

		signer.signForm(shrubbery);

		std::cout << shrubbery << std::endl;

		signer.executeForm(shrubbery);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// Execute unsigned form
	// --------------------------------------------------
	std::cout << "==========EXECUTE UNSIGNED==========" << std::endl;

	try
	{
		Bureaucrat bob("Bob", 1);
		PresidentialPardonForm pardon("Ford Prefect");

		std::cout << bob << std::endl;
		std::cout << pardon << std::endl;

		bob.executeForm(pardon);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	return (0);
}
