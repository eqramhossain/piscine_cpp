/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 19:36:18 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/01 16:31:45 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.h"
#include "AForm.h"
#include <cstring>
#include <iostream>
#include <ostream>
#include <string>

ShrubberyCreationForm::ShrubberyCreationForm(void): AForm("ShrubberyCreationForm", 145, 137), _target("ShrubberyCreationForm")
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target): AForm(target, 145, 137), _target(target)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &rhs): AForm(rhs), _target(rhs._target)
{
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &rhs)
{
	if (this != &rhs)
	{
		AForm::operator=(rhs);
		this->_target = rhs._target;
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
}

std::string ShrubberyCreationForm::get_target(void) const
{
	return (this->_target);
}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	// try catch canExecute throw an exception 
	try 
	{
		this->canExecute(executor);
		std::ofstream MyFile;
		std::string fileName = this->_target;
		fileName.append("_shrubbery");
		MyFile.open(fileName.c_str());

		if (!MyFile.is_open())
		{
			std::cout << "Error in creating file!" << std::endl;
			return ;
		}
		MyFile << "        *\n"
          "       ***\n"
          "      *****\n"
          "     *******\n"
          "    *********\n"
          "   ***********\n"
          "  *************\n"
          "       ||\n"
          "       ||\n"
          "       ||\n";
		MyFile.close();
	}
	catch (const std::exception &e) 
	{
		std::cout << e.what() << std::endl;
	}
}

std::ostream &operator<<(std::ostream &out, ShrubberyCreationForm &rhs)
{
	std::cout << "ShrubberyCreationForm Name: " << rhs.get_name() << std::endl;
	std::cout << "ShrubberyCreationForm is signed: " << rhs.get_is_signed() << std::endl;
	std::cout << "ShrubberyCreationForm sign value: " << rhs.get_sign_value() << std::endl;
	std::cout << "ShrubberyCreationForm execute value: " << rhs.get_execute_value() << std::endl;
	return (out);
}
