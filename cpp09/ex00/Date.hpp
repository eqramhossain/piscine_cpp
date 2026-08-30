/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Date.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:01:15 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/30 10:53:23 by ehossain         ###   ########.fr       */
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
		Date();
		Date(std::string date);
		~Date(void);
		Date(Date &rhs);
		Date &operator=(Date &rhs);

		bool	operator<(Date &rhs);

		std::string		ft_getToday(void);
		std::string		ft_getDateStr(void);
		void			ft_stringToDate(void);
		int				ft_dateToNum(void);
		
		bool			ft_isDateValid(void);
		bool			ft_isDateInRange(std::string date_begin, std::string today);

		class	DateException : public std::exception
		{
			private :
				std::string		_msg;

			public :
				DateException(const	std::string &date) : _msg("Error: bad input => " + date)
				{
				}
				virtual ~DateException(void) throw()
				{
				}

				virtual const char *what() const throw()
				{
					return (_msg.c_str());
				}
		};
};

#endif
