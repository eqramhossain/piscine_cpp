/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RNP.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 11:33:29 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/30 21:08:07 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RNP.hpp"
#include <cctype>
#include <string>
#include <sstream>
#include <iostream>

void	RNP::ft_perform_operation(std::string &op)
{
	double a, b;
	double res;
	if (_nbr.size() < 2)
		return;
	b = nums.top();
	nums.pop();
	a = nums.top();
	nums.pop();

  	if (_curr_op == '+')
	{
	}
	if (_curr_op == '+')
	{

	}
	if (_curr_op == '+')
	{

	}
	if (_curr_op == '+')
	{

	}

}

void	RNP::ft_calculate(void)
{
	std::istringstream	iss(_input);
	std::string			tmp;
	while(iss >> tmp)
	{
		if (ft_is_operator(tmp))
		{
			_curr_op = tmp[0];
			ft_perform_operation(tmp);
		}
		else if (ft_valid_number(tmp))
		{
			_nbr.push(std::atoi(tmp.c_str()));
		}
		else 
			return ;// error;
	}
	if (_nbr.size() != 1)
		return ;// error;
	std::cout << _nbr.top() << std::endl;
}

double	RNP::add(double a, double b)
{
	return (a + b);
}

double		RNP::sub(double a, double b)
{
	return (a - b);
}

double		RNP::multi(double a, double b)
{
	return (a * b);
}

double		RNP::div(double a, double b)
{
	return (a / b);
}

bool	RNP::ft_valid_number(std::string &op)
{
	if (op.size() != 1)
		return (false);
	if (std::isdigit(op[0]))
		return (true);
	return (false);
}

bool	RNP::ft_is_operator(std::string &op)
{
	if (op.size() != 1)
		return (false);
	if (op[0] == '+' || op[0] == '-' || op[0] == '*' || op[0] == '/')
		return (true);
	return (false);

}

// void	RNP::print_stack(void)
// {
// 	MutantStack<std::string>::iterator it = _nbr.begin();
// 	MutantStack<std::string>::iterator ite = _nbr.end();
// 	while (it != ite)
// 	{
// 		std::cout << *it << std::endl;
// 		++it;
// 	}
// }

RNP		&RNP::operator=(RNP const &rhs)
{
	if (this != &rhs)
	{
		this->_input = rhs._input;
	}
	return (*this);
}

RNP::RNP(RNP const &rhs) : _input(rhs._input)
{
}

RNP::RNP(std::string const input) : _input(input)
{
}

RNP::RNP(void) : _input("")
{
}

RNP::~RNP(void)
{
}
