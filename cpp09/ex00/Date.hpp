/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Date.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 16:01:15 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/23 16:04:37 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATE_HPP
#define DATE_HPP

class Date 
{
	private:

	
	public:
		Date();
		~Date();

		Date(Date &rhs);
		Date &operator=(Date &rhs);
};

#endif
