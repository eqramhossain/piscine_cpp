/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 11:33:29 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/31 12:59:52 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <cstdlib>
#include <iostream>
#include <sstream>
#include <string>

void	RPN::ft_calculate(void)
{
	std::istringstream	iss(_input);

	while(iss >> _buffer)
	{
		if (ft_is_operator())
		{
			if (_nbr.size() >= 2)
				ft_perform_operation();
			else 
			{
				std::cerr << "Error" << std::endl;
				return ;
			}
		}
		else if (ft_valid_number())
		{
			_nbr.push(std::atoi(_buffer.c_str()));
		}
		else 
		{
			std::cerr << "Error" << std::endl;
			return ;
		}
		_buffer.clear();
	}
	if (_nbr.size() != 1)
	{
		std::cerr << "Error" << std::endl;
		return ;
	}
	std::cout << _nbr.top() << std::endl;
}

void	RPN::ft_perform_operation()
{
	std::string		op[4] = 
	{
		"+",
		"-",
		"*",
		"/"
	};

	double	(RPN::*func[4])(double , double ) = 
	{
		&RPN::add,
		&RPN::sub,
		&RPN::multi,
		&RPN::div,
	};

	double	right = _nbr.top();
	_nbr.pop();
	double	left = _nbr.top();
	_nbr.pop();

	int i = 0;
	while(i < 4)
	{
		if (op[i] == _buffer)
		{
			double	res = (this->*func[i])(left, right);
			_nbr.push(res);
		}
		i++;
	}
}

bool	RPN::ft_valid_number()
{
	if (_buffer.size() != 1)
		return (false);
	if (std::isdigit(_buffer[0]))
		return (true);
	return (false);
}

bool	RPN::ft_is_operator()
{
	if (_buffer.size() != 1)
		return (false);
	if (_buffer[0] == '+' || _buffer[0] == '-' || _buffer[0] == '*' || _buffer[0] == '/')
		return (true);
	return (false);
}

double	RPN::add(double a, double b)
{
	return (a + b);
}

double		RPN::sub(double a, double b)
{
	return (a - b);
}

double		RPN::multi(double a, double b)
{
	return (a * b);
}

double		RPN::div(double a, double b)
{
	return (a / b);
}

RPN		&RPN::operator=(RPN const &rhs)
{
	if (this != &rhs)
	{
		this->_input = rhs._input;
	}
	return (*this);
}

RPN::RPN(RPN const &rhs) : _input(rhs._input)
{
}

RPN::RPN(std::string const input) : _input(input)
{
}

RPN::RPN(void) : _input("")
{
}

RPN::~RPN(void)
{
}
