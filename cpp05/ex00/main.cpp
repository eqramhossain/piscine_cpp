/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 16:47:22 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/01 11:17:05 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Bureaucrat.h"

int main(void)
{
	std::cout << "=========Instantiate with invalid grade========" << std::endl;
	try 
	{
		Bureaucrat jhon("jhon", 150);
		std::cout << jhon;
	}
	catch (std::exception &ex)
	{
		std::cout << "Exception msg : " << ex.what() << std::endl;
	}
	try 
	{
		Bureaucrat jhon("jhon", 250);
		std::cout << jhon;
	}
	catch (std::exception &ex)
	{
		std::cout << "Exception msg : " << ex.what() << std::endl;
	}

	std::cout << "=========Increment grade========" << std::endl;
	try 
	{	
		Bureaucrat	meow("meow", 150);

		for (int i = 0; i < 149; i++)
		{
			meow.incrementGrade();
		}
		std::cout << meow;
	}
	catch (std::exception &ex)
	{
		std::cout << "Exception msg : " << ex.what() << std::endl;
	}

	std::cout << "=========Decrement grade========" << std::endl;
	try 
	{
		Bureaucrat	meow_meow("meow", 1);

		for (int i = 0; i < 149; i++)
		{
			meow_meow.decrementGrade();
		}
		std::cout << meow_meow;
	}
	catch (std::exception &ex)
	{
		std::cout << "Exception msg : " << ex.what() << std::endl;
	}

	return (0);
}
