/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 16:47:22 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/01 11:12:36 by ehossain         ###   ########.fr       */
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
		Bureaucrat jhon("jhon", 5);
		for (int i = 0; i < 4; i++)
			jhon.incrementGrade();
		std::cout << jhon;
		for (int i = 0; i < 9; i++)
			jhon.decrementGrade();
		std::cout << jhon;
	}
	catch (std::exception &ex)
	{
		std::cout << "Exception msg : " << ex.what() << std::endl;
	}
	{
	Bureaucrat jhon("jhon", 5);
	try 
	{
		for (int i = 0; i < 100; i++)
			jhon.incrementGrade();
	}
	catch (std::exception &ex)
	{
		std::cout << "Exception msg : " << ex.what() << std::endl;

		std::cout << jhon.getName() << std::endl;
		std::cout << jhon.getGrade() << std::endl;
	}
	}
	return (0);
}
