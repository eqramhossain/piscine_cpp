/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 17:03:51 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/02 12:14:54 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.h"
#include "Bureaucrat.h"
#include <string>
#include <iostream>

Form::Form(void) : _name("Default"), _is_signed(false), _grade_sign(1), _grade_execute(1)
{
}

Form::Form(const std::string name, int sign, int execute) : _name(name), _is_signed(false), _grade_sign(sign), _grade_execute(execute)
{
	if (sign < 1 || execute < 1)
		throw	(Form::GradeTooHighException());
	if (sign > 150 || execute > 150)
		throw	(Form::GradeTooLowException());
}

Form::Form(const Form &rhs) : _name(rhs._name), _is_signed(rhs._is_signed), _grade_sign(rhs._grade_sign), _grade_execute(rhs._grade_execute)
{
}

Form	&Form::operator=(const Form &rhs) 
{
	if (this != &rhs)
	{
		this->_is_signed = rhs._is_signed;
	}
	return (*this);
}

Form::~Form()
{
}

std::string Form::get_name(void) const
{
	return (this->_name);
}

bool Form::get_is_signed(void) const
{
	return (this->_is_signed);
}

int Form::get_sign_value(void) const
{
	return (this->_grade_sign);
}

int Form::get_execute_value(void) const
{
	return (this->_grade_execute);
}

void Form::beSigned(Bureaucrat const &bureaucrat)
{
	if (bureaucrat.getGrade() <= this->_grade_sign)
	{
		_is_signed = true;
	}
	else 
	{
		_is_signed = false;
		throw Form::GradeTooLowException();
	}
}

const char *Form::GradeTooHighException::what() const throw()
{
	return ("Form Grade too high");
}

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Form Grade too Low");
}

std::ostream &operator<<(std::ostream &out, const Form &rhs)
{
	std::cout << "Form Name: " << rhs.get_name() << std::endl;
	std::cout << "Form is signed: " << rhs.get_is_signed() << std::endl;
	std::cout << "Form sign value: " << rhs.get_sign_value() << std::endl;
	std::cout << "Form execute value: " << rhs.get_execute_value() << std::endl;
	return (out);
}
