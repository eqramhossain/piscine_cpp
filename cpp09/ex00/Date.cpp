/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Date.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:01:35 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/28 20:06:27 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Date.hpp"
#include <iomanip>
#include <iostream>
#include <ctime>
#include <sstream>
#include <string>

void			Date::ft_stringToDate(void)
{
	// std::cout << _date << std::endl;

	std::istringstream	iss(_date);

	char	hypen1;
	char	hypen2;

	iss >> _year >> hypen1 >> _month >> hypen2 >> _day;
	
	// std::cout << _year << std::endl;
	// std::cout << _day << std::endl;
	// std::cout << _month << std::endl;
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
