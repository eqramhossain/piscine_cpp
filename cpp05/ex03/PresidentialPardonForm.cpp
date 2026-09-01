/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/09 19:36:34 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/01 16:34:14 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.h"
#include "AForm.h"
#include <string>
#include <iostream>

PresidentialPardonForm::PresidentialPardonForm(void) : AForm("PresidentialPardonForm", 25, 5), _target("PresidentialPardonForm")
{
}

PresidentialPardonForm::PresidentialPardonForm(const std::string target) : AForm(target, 25, 5), _target(target)
{
}

PresidentialPardonForm::~PresidentialPardonForm() 
{
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &rhs) : AForm(rhs), _target(rhs._target)
{
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &rhs)
{
	if (this != &rhs)
	{
		AForm::operator=(rhs);
		_target = rhs._target;
	}
	return (*this);
}

void PresidentialPardonForm::execute(Bureaucrat const &executor) const
{
	try 
	{
		this->canExecute(executor);
		std::cout << "Informs that " << this->_target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
}

std::ostream &operator<<(std::ostream &out, PresidentialPardonForm &rhs)
{
	std::cout << "PresidentialPardonForm Name: " << rhs.get_name() << std::endl;
	std::cout << "PresidentialPardonForm is signed: " << rhs.get_is_signed() << std::endl;
	std::cout << "PresidentialPardonForm sign value: " << rhs.get_sign_value() << std::endl;
	std::cout << "PresidentialPardonForm execute value: " << rhs.get_execute_value() << std::endl;
	return (out);
}
