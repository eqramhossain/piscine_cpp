/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 19:36:26 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/01 14:22:35 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.h"
#include "AForm.h"
#include "Bureaucrat.h"
#include <cstdlib>
#include <exception>
#include <iostream>

RobotomyRequestForm::RobotomyRequestForm(void) : AForm("RobotomyRequestForm", 72, 45), _target("RobotomyRequestForm")
{
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm(target, 72, 45), _target(target)
{
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &rhs) : AForm(rhs), _target(rhs._target)
{
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &rhs)
{

	if (this != &rhs)
	{
		AForm::operator=(rhs);
		this->_target = rhs._target;
	}
	return (*this);
}

void RobotomyRequestForm::execute(Bureaucrat const &executor) const
{

	try 
	{
		this->canExecute(executor);
		std::cout << "*** drilling noise *** ";
		if (std::rand() % 2 == 0)
			std::cout << this->_target << " has been robotomized successfully." << std::endl;
		else
			std::cout << "Robotomy failed for " << this->_target << "." << std::endl;
	}
	catch (const std::exception &e) 
	{
		std::cout << e.what() << std::endl;
	}
}

std::ostream &operator<<(std::ostream &out, RobotomyRequestForm &rhs)
{
	std::cout << "RobotomyRequestForm Name: " << rhs.get_name() << std::endl;
	std::cout << "RobotomyRequestForm is signed: " << rhs.get_is_signed() << std::endl;
	std::cout << "RobotomyRequestForm sign value: " << rhs.get_sign_value() << std::endl;
	std::cout << "RobotomyRequestForm execute value: " << rhs.get_execute_value() << std::endl;
	return (out);
}
