/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:19:24 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/18 20:06:01 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.h"
#include <iostream>
#include <cctype>
#include <limits>
#include <iomanip>
#include <cstdlib>
#include <cmath>
#include <cerrno>

ScalarConverter::ScalarConverter(void)
{
}

ScalarConverter::~ScalarConverter(void)
{
}

ScalarConverter::ScalarConverter(const ScalarConverter &rhs)
{
	*this = rhs;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &rhs)
{
	if (this != &rhs)
	{
		//nothing to copy here
	}
	return (*this);
}

static bool	isChar(std::string str)
{
	if (str.length() == 1
		&& std::isprint(static_cast<unsigned char>(str[0]))
		&& !std::isdigit(static_cast<unsigned char>(str[0])))
		return (true);
	return (false);
}

static bool	checkInput(std::string str)
{
	bool	hasDigit = false;
	bool	hasDot = false;
	std::string::size_type i = 0;

	if (str.empty())
		return (false);
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (i < str.size() && str[i] >= '0' && str[i] <= '9')
	{
		hasDigit = true;
		i++;
	}
	if (i < str.size() && str[i] == '.')
	{
		hasDot = true;
		i++;
	}
	while (i < str.size() && str[i] >= '0' && str[i] <= '9')
	{
		hasDigit = true;
		i++;
	}
	if (!hasDigit)
		return (false);
	if (i == str.size())
		return (true);
	if (hasDot && str[i] == 'f' && i == str.size() - 1)
		return (true);
	return (false);
}

static bool getValue(std::string input, double &var)
{
    if (isChar(input))
    {
        var = static_cast<double>(input[0]);
        return (true);
    }
    if (!checkInput(input))
        return (false);

    if (input.find('.') == std::string::npos)
    {
        errno = 0;
        long value = std::strtol(input.c_str(), NULL, 10);

        if (errno != ERANGE && value <= std::numeric_limits<int>::max() && value >= std::numeric_limits<int>::min())
        {
            var = static_cast<double>(static_cast<int>(value));
            return (true);
        }
    }

    var = std::strtod(input.c_str(), NULL);

    if (var > std::numeric_limits<double>::max()
        || var < -std::numeric_limits<double>::max())
        return (false);

    if (input[input.size() - 1] == 'f')
    {
        if (var > std::numeric_limits<float>::max()
            || var < -std::numeric_limits<float>::max())
            return (false);

        var = static_cast<float>(var);
    }
    return (true);
}

static void	convertChar(double var)
{
	double integerPart;

	std::modf(var, &integerPart); // Floating point value to break into parts.
	std::cout << "char: ";
	if (integerPart > std::numeric_limits<char>::max()
		|| integerPart < 0)
		std::cout << "impossible" << std::endl;
	else
	{
		char c = static_cast<char>(var);
		if (std::isprint(static_cast<unsigned char>(c)))
			std::cout << "'" << c << "'" << std::endl;
		else
			std::cout << "Non displayable" << std::endl;
	}
}

static void	convertInt(double var)
{
	double integerPart;

	std::modf(var, &integerPart);
	std::cout << "int: ";
	if (integerPart > std::numeric_limits<int>::max()
		|| integerPart < std::numeric_limits<int>::min())
		std::cout << "impossible" << std::endl;
	else
		std::cout << static_cast<int>(var) << std::endl;
}

static void	printNumber(double var, int precision)
{
	if (std::floor(var) == var) // what am i comparing
		std::cout << std::fixed << std::setprecision(1);
	else
	{
		std::cout.unsetf(std::ios::floatfield); // what am i unseting
		std::cout << std::setprecision(precision);
	}
	std::cout << var;
}

static void	convertFloat(double var)
{
	std::cout << "float: ";
	if (var > std::numeric_limits<float>::max()
		|| var < -std::numeric_limits<float>::max())
	{
		std::cout << "impossible" << std::endl;
		return ;
	}
	float f = static_cast<float>(var);
	printNumber(static_cast<double>(f), 6);
	std::cout << "f" << std::endl;
}

static void	convertDouble(double var)
{
	std::cout << "double: ";
	printNumber(var, 15);
	std::cout << std::endl;
}

static void	printSpecial(std::string input)
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: " << input << "f" << std::endl;
	std::cout << "double: " << input << std::endl;
}

void	ScalarConverter::convert(std::string input)
{
	double var;

	if (input == "+inff" || input == "+inf")
		return (printSpecial("+inf"));
	if (input == "-inff" || input == "-inf")
		return (printSpecial("-inf"));
	if (input == "nanf" || input == "nan")
		return (printSpecial("nan"));

	if (!getValue(input, var))
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: impossible" << std::endl;
		std::cout << "double: impossible" << std::endl;
		return ;
	}
	convertChar(var);
	convertInt(var);
	convertFloat(var);
	convertDouble(var);
}
