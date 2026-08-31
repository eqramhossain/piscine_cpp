/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 11:33:35 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/31 12:48:19 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
#define RPN_HPP

#include "MutantStack.hpp"
#include <exception>
#include <string>

class	RPN
{
	private:
		MutantStack<double>		_nbr;
		std::string				_input;
		std::string				_buffer;

	public:
		RPN(void);
		RPN(std::string const input);
		~RPN(void);

		RPN(RPN const &rhs);
		RPN		&operator=(RPN const &rhs);

		void	ft_calculate(void);
		void	ft_perform_operation();

		bool	ft_valid_number();
		bool	ft_is_operator();

		double		add(double a, double b);
		double		sub(double a, double b);
		double		multi(double a, double b);
		double		div(double a, double b);

		class	RPNException : std::exception
		{
			private:
				std::string		_msg;
				
			public:
				RPNException(std::string const msg) : _msg("Error: " + msg)
				{
				}
				virtual ~RPNException(void) throw()
				{
				}

				virtual const char *what() const throw() 
				{
					return (_msg.c_str());
				}

		};
};

#endif
