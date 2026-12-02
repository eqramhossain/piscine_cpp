/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 17:02:20 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/02 14:01:07 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_H
#define INTERN_H

#include "AForm.h"
#include <exception>
#include <string>

class Intern 
{
	private:

	public:
		Intern();
		Intern(Intern &rhs);
		Intern &operator=(Intern &rhs);
		~Intern();

		AForm *makeForm(std::string name, std::string target);
		std::string stringLower(std::string name);
		class FormNameException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

		std::string removeWhitespace(const char *str, size_t size);
};

#endif
