/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Date.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:01:15 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/26 15:34:47 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATE_HPP
#define DATE_HPP

#include <string>

class Date 
{
	private:
		int				_year;
		int				_month;
		int				_day;
		std::string		_date;

	public:
		Date(std::string date);
		~Date(void);
		Date(Date &rhs);
		Date &operator=(Date &rhs);

};

#endif
