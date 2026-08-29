/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Date.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:01:35 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/29 13:16:35 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Date.hpp"
#include <iomanip>
#include <iostream>
#include <ctime>
#include <sstream>
#include <string>

std::string		Date::ft_getDateStr(void)
{
	return (this->_date);
}

bool	Date::ft_isDateValid(void)
{
	if (_year < 0 || _month < 1 || _month > 12 || _day < 1 || _day > 31)
	{
		return false;
	}

	int maxDay;

	switch (_month) 
	{
		case 2:
		{
			maxDay = 28;
			if (_year % 4 == 0 && (_year % 100 != 0 || _year % 400 == 0))
			{
				maxDay = 29;
			}
			break ;
		}
		case 4: case 6: case 9: case 11: 
		{
			maxDay = 30;
			break ;
		}
		default:
		{
			maxDay = 31;
		}
	}

	if (_day <= maxDay)
		return (true);
	return (false);
}

void	Date::ft_stringToDate(void)
{
	// std::string		year;
	// std::istringstream	lineSSteam(line);
	//
	// std::getline(lineSSteam, year, '|');
	// i = 0;
	// // if (year.size() > 10)
	// // 	throw BitcoinExchangeException();
	// while(year[i])
	// {
	// 	if ((year[i] >= '0' && year[i] <= '9') || year[i] == '-')
	// 		i++;
	// 	else 
	// 		throw BitcoinExchangeException("date ");
	// }

	// std::cout << _date << std::endl;

	std::istringstream	iss(_date);

	char	hypen1;
	char	hypen2;

	iss >> _year >> hypen1 >> _month >> hypen2 >> _day;

	// std::cout << _year << std::endl;
	// std::cout << _day << std::endl;
	// std::cout << _month << std::endl;

	if (ft_isDateValid() == false)
		throw DateException(this->ft_getDateStr());

}

std::string		Date::ft_getToday(void)
{
	std::time_t			now = std::time(0);
	std::tm			*local_time = std::localtime(&now);

	_year = local_time->tm_year + 1900;
	_month = local_time->tm_mon + 1;
	_day = local_time->tm_mday;

	std::ostringstream	oss;
	oss << _year << '-' << std::setfill('0') << std::setw(2) << _month << '-' << std::setfill('0') << std::setw(2) << _day;

	std::string			date = oss.str();
	return (date);
}

Date &Date::operator=(Date &rhs)
{
	if (this != &rhs)
	{
		this->_year = rhs._year;
		this->_month = rhs._month;
		this->_day = rhs._day;
		this->_date = rhs._date;
	}
	return (*this);
}

Date::Date(Date &rhs) : 
	_year(rhs._year),
	_month(rhs._month),
	_day(rhs._day),
	_date(rhs._date)
{
	ft_stringToDate();
}

Date::Date(std::string date) : 
	_date(date)
{
	ft_stringToDate();
}

Date::Date(void) : _date(Date::ft_getToday())
{
	ft_stringToDate();
}

Date::~Date(void)
{
}
