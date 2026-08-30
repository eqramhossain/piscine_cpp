/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Date.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:01:35 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/30 10:48:58 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Date.hpp"
#include <iomanip>
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <sstream>
#include <string>

bool	Date::ft_isDateInRange(std::string date_begin, std::string today)
{
	if (_date > date_begin && _date < today)
		return (true);
	return (false);
}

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
	std::istringstream	lineSSteam(this->_date);
	std::string		line;

	std::getline(lineSSteam, line, '|');
	int i = 0;
	if (line.size() != 10)
		throw DateException(this->_date);
	while(line[i])
	{
		if ((line[i] >= '0' && line[i] <= '9') || line[i] == '-')
			i++;
		else 
			throw DateException(this->_date);
	}

	_year = std::atoi(line.substr(0, 4).c_str());
	_month = std::atoi(line.substr(5, 2).c_str());
	_day = std::atoi(line.substr(8, 2).c_str());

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

int		Date::ft_dateToNum(void)
{
	return ((_year * 1000) + (_month * 100) + _day);
}

bool Date::operator<(Date &rhs)
{
	if (this->ft_dateToNum() < rhs.ft_dateToNum())
		return (true);
	return (false);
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
