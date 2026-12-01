/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 21:02:46 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/01 14:35:44 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.h"
#include "AForm.h"
#include <iostream>
#include "Intern.h"
#include "Bureaucrat.h"
#include "AForm.h"

#include <iostream>
#include <new>

int main(void)
{
	Intern intern;
	Bureaucrat boss("Boss", 1);

	// --------------------------------------------------
	// ShrubberyCreationForm
	// --------------------------------------------------
	std::cout << "\n========== TEST 1: SHRUBBERY ==========\n";

	try
	{
		AForm *form = intern.makeForm("shrubbery creation", "home");

		if (form)
		{
			std::cout << *form << std::endl;

			boss.signForm(*form);
			boss.executeForm(*form);

			delete form;
		}
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// RobotomyRequestForm
	// --------------------------------------------------
	std::cout << "\n========== TEST 2: ROBOTOMY ==========\n";

	try
	{
		AForm *form = intern.makeForm("robotomy request", "Bender");

		if (form)
		{
			std::cout << *form << std::endl;

			boss.signForm(*form);

			for (int i = 0; i < 3; i++)
				boss.executeForm(*form);

			delete form;
		}
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// PresidentialPardonForm
	// --------------------------------------------------
	std::cout << "\n========== TEST 3: PRESIDENTIAL PARDON ==========\n";

	try
	{
		AForm *form = intern.makeForm("presidential pardon", "Arthur Dent");

		if (form)
		{
			std::cout << *form << std::endl;

			boss.signForm(*form);
			boss.executeForm(*form);

			delete form;
		}
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// Invalid form name
	// --------------------------------------------------
	std::cout << "\n========== TEST 4: INVALID FORM ==========\n";

	try
	{
		AForm *form = intern.makeForm("invalid form", "Nobody");

		if (form)
			delete form;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// Different targets
	// --------------------------------------------------
	std::cout << "\n========== TEST 5: DIFFERENT TARGETS ==========\n";

	try
	{
		AForm *shrubbery = intern.makeForm("shrubbery creation", "garden");
		AForm *robotomy = intern.makeForm("robotomy request", "Marvin");
		AForm *pardon = intern.makeForm("presidential pardon", "Ford Prefect");

		if (shrubbery)
		{
			boss.signForm(*shrubbery);
			boss.executeForm(*shrubbery);
		}

		if (robotomy)
		{
			boss.signForm(*robotomy);
			boss.executeForm(*robotomy);
		}

		if (pardon)
		{
			boss.signForm(*pardon);
			boss.executeForm(*pardon);
		}

		delete shrubbery;
		delete robotomy;
		delete pardon;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	return (0);
}
