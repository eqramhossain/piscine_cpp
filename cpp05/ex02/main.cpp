/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 21:02:46 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/01 14:33:06 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.h"
#include "Bureaucrat.h"
#include "PresidentialPardonForm.h"
#include "RobotomyRequestForm.h"
#include "ShrubberyCreationForm.h"
#include <iostream>
//
// int main(void)
// {
// 	Bureaucrat bureaucrat("ekram", 10);
// 	std::cout << bureaucrat << std::endl;
//
// 	ShrubberyCreationForm shrubbery("france");
// 	std::cout << shrubbery << std::endl;
//
// 	bureaucrat.signForm(shrubbery);	
// 	bureaucrat.executeForm(shrubbery);
//
// 	RobotmyRequestForm robot("robot");
// 	bureaucrat.signForm(robot);	
// 	bureaucrat.executeForm(robot);
//
// 	PresidentialPardonForm president("president");
// 	bureaucrat.signForm(president);	
// 	bureaucrat.executeForm(president);
//
//
// 	return (0);
// }

int main()
{
	// --------------------------------------------------
	// TEST 1: ShrubberyCreationForm
	// --------------------------------------------------
	std::cout << "\n========== TEST 1: SHRUBBERY ==========\n";

	try
	{
		Bureaucrat bob("Bob", 130);
		ShrubberyCreationForm shrubbery("home");

		std::cout << bob << std::endl;
		std::cout << shrubbery << std::endl;

		std::cout << "\nTrying to sign the form...\n";
		bob.signForm(shrubbery);

		std::cout << shrubbery << std::endl;

		std::cout << "\nTrying to execute the form...\n";
		bob.executeForm(shrubbery);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// TEST 2: RobotomyRequestForm
	// --------------------------------------------------
	std::cout << "\n========== TEST 2: ROBOTOMY ==========\n";

	try
	{
		Bureaucrat alice("Alice", 40);
		RobotomyRequestForm robotomy("Bender");

		std::cout << alice << std::endl;
		std::cout << robotomy << std::endl;

		std::cout << "\nTrying to sign the form...\n";
		alice.signForm(robotomy);

		std::cout << robotomy << std::endl;

		std::cout << "\nExecuting robotomy several times...\n";

		for (int i = 0; i < 5; i++)
			alice.executeForm(robotomy);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// TEST 3: PresidentialPardonForm
	// --------------------------------------------------
	std::cout << "\n========== TEST 3: PRESIDENTIAL PARDON ==========\n";

	try
	{
		Bureaucrat president("President", 1);
		PresidentialPardonForm pardon("Arthur Dent");

		std::cout << president << std::endl;
		std::cout << pardon << std::endl;

		std::cout << "\nTrying to sign the form...\n";
		president.signForm(pardon);

		std::cout << pardon << std::endl;

		std::cout << "\nTrying to execute the form...\n";
		president.executeForm(pardon);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// TEST 4: Bureaucrat grade too low to sign
	// --------------------------------------------------
	std::cout << "\n========== TEST 4: SIGN GRADE TOO LOW ==========\n";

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
	// TEST 5: Grade good enough to sign but not execute
	// --------------------------------------------------
	std::cout << "\n========== TEST 5: SIGN OK / EXECUTE FAIL ==========\n";

	try
	{
		Bureaucrat signer("Signer", 140);
		ShrubberyCreationForm shrubbery("office");

		std::cout << signer << std::endl;
		std::cout << shrubbery << std::endl;

		std::cout << "\nSigning...\n";
		signer.signForm(shrubbery);

		std::cout << shrubbery << std::endl;

		std::cout << "\nExecuting...\n";
		signer.executeForm(shrubbery);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// TEST 6: Execute unsigned form
	// --------------------------------------------------
	std::cout << "\n========== TEST 6: EXECUTE UNSIGNED ==========\n";

	try
	{
		Bureaucrat bob("Bob", 1);
		PresidentialPardonForm pardon("Ford Prefect");

		std::cout << bob << std::endl;
		std::cout << pardon << std::endl;

		std::cout << "\nTrying to execute WITHOUT signing...\n";
		bob.executeForm(pardon);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// TEST 7: Sign with one Bureaucrat, execute with another
	// --------------------------------------------------
	std::cout << "\n========== TEST 7: SIGNER != EXECUTOR ==========\n";

	try
	{
		Bureaucrat signer("Signer", 1);
		Bureaucrat executor("Executor", 1);
		RobotomyRequestForm robotomy("Marvin");

		std::cout << signer << std::endl;
		std::cout << executor << std::endl;
		std::cout << robotomy << std::endl;

		std::cout << "\nSigner signs the form...\n";
		signer.signForm(robotomy);

		std::cout << "\nExecutor executes the form...\n";
		executor.executeForm(robotomy);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	// --------------------------------------------------
	// TEST 8: Form copy
	// --------------------------------------------------
	std::cout << "\n========== TEST 8: FORM COPY ==========\n";

	try
	{
		Bureaucrat boss("Boss", 1);
		RobotomyRequestForm original("Original");

		boss.signForm(original);

		std::cout << "\nOriginal:\n";
		std::cout << original << std::endl;

		RobotomyRequestForm copy(original);

		std::cout << "\nCopy:\n";
		std::cout << copy << std::endl;

		std::cout << "\nExecuting copy...\n";
		boss.executeForm(copy);
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n========== END TEST ==========\n";

	return (0);
}
