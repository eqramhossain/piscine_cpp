/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Date.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:01:15 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/28 20:00:59 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATE_HPP
#define DATE_HPP

#include <string>

class Date 
{
	private:
		double			_year;
		double			_month;
		double			_day;
		std::string		_date;

	public:
		Date();
		Date(std::string date);
		~Date(void);
		Date(Date &rhs);
		Date &operator=(Date &rhs);

		std::string		ft_getToday(void);
		void			ft_stringToDate(void);

};

#endif
