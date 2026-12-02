/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 21:02:46 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/02 14:21:00 by ehossain         ###   ########.fr       */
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
	std::cout << "==========SHRUBBERY ==========" << std::endl;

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
	std::cout << "==========ROBOTOMY=========" << std::endl;

	try
	{
		AForm *form = intern.makeForm("robotomy request", "Bender");

		if (form)
		{
			std::cout << *form << std::endl;

			boss.signForm(*form);

			for (int i = 0; i < 20; i++)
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
	std::cout << "==========PRESIDENTIAL PARDON==========" << std::endl;

	try
	{
		AForm *form = intern.makeForm("presidential pardon", "Arthur");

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
	std::cout << "==========INVALID FORM==========" << std::endl;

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

	return (0);
}
