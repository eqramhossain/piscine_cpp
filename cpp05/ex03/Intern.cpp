/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 17:02:12 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/02 14:24:16 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.h"
#include "AForm.h"
#include "ShrubberyCreationForm.h"
#include "PresidentialPardonForm.h"
#include "RobotomyRequestForm.h"
#include <cstring>
#include <iostream>
#include <string>

Intern::Intern()
{
}

Intern::Intern(Intern &rhs)
{
	*this = rhs;
}

Intern &Intern::operator=(Intern &rhs)
{
	if (this != &rhs)
	{
	}
	return (*this);
}

Intern::~Intern()
{
}

static AForm* callShrubbery(std::string target)
{
    return new ShrubberyCreationForm(target);
}

static AForm* callPresidential(std::string target)
{
	return new PresidentialPardonForm(target);
}

static AForm* callRobot(std::string target)
{
	return new RobotomyRequestForm(target);
}

std::string Intern::stringLower(std::string str)
{
	for (int c = 0; c < int(str.length()); c++)
	{
		if (std::isupper(str[c]))
			str[c] = char(std::tolower(str[c]));
	}
	return (str);
}

AForm *Intern::makeForm(std::string name, std::string target)
{
	int i = 0;

	AForm	*(*func[])(std::string target) =
	{
		&callShrubbery,
		&callPresidential,
		&callRobot,
		&callShrubbery,
		&callPresidential,
		&callRobot,
	};

	std::string forms[] = 
	{
		"shrubberycreation",
		"presidentialpardon",
		"robotomyrequest", 
		"shrubbery creation",
		"presidential pardon",
		"robotomy request"
	};

	while (i < 6)
	{
		if (forms[i] == stringLower(name))
		{
			std::cout << "Intern creates " << stringLower(name) << " Form " << std::endl;
			return (func[i])(target);
		}
		i++;
	}
	throw Intern::FormNameException();
}

const char* Intern::FormNameException::what() const throw()
{
	return ("form does not exist");
}
