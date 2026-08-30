/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RNP.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 11:33:35 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/30 21:05:59 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RNP_HPP
#define RNP_HPP

#include "MutantStack.hpp"
#include <exception>
#include <string>

class	RNP
{
	private:
		MutantStack<int>		_nbr;
		std::string				_input;
		char				_curr_op;

	public:
		RNP(void);
		RNP(std::string const input);
		~RNP(void);

		RNP(RNP const &rhs);
		RNP		&operator=(RNP const &rhs);

		void	print_stack(void);

		bool	ft_valid_number(std::string &op);
		bool	ft_is_operator(std::string &op);


		void	ft_calculate(void);
		void	ft_perform_operation(std::string &op);

		double		add(double a, double b);
		double		sub(double a, double b);
		double		multi(double a, double b);
		double		div(double a, double b);

		class	RNPException : std::exception
		{
			private:
				std::string		_msg;
				
			public:
				RNPException(std::string const msg) : _msg("Error: " + msg)
				{
				}
				virtual ~RNPException(void) throw()
				{
				}

				virtual const char *what() const throw() 
				{
					return (_msg.c_str());
				}

		};
};

#endif
