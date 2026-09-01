/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 19:36:18 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/01 14:27:10 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.h"
#include "AForm.h"
#include <cstring>
#include <iostream>
#include <ostream>
#include <string>

ShrubberyCreationForm::ShrubberyCreationForm(void): AForm("Default", 145, 137), _target("Default")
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
	if(this->canExecute(executor) == false)
	{
		return ;
	}
	else 
	{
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
}

std::ostream &operator<<(std::ostream &out, ShrubberyCreationForm &rhs)
{
	std::cout << "Target = " << rhs.get_target()  << "_shrubbery" << std::endl;
	return(out);
}
