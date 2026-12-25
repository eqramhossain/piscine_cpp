/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 16:30:17 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/25 15:19:08 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Serializer.h"
#include <stdint.h>
#include <new>

int main(void)
{
	Data *ptr = new Data;

	ptr->name = "Ekram";
	ptr->age = 42;

	std::cout << "===== Before serialization =====" << std::endl;
	std::cout << "Address: " << ptr << std::endl;
	std::cout << "Name: " << ptr->name << std::endl;
	std::cout << "Age: " << ptr->age << std::endl;
	
	uintptr_t raw = Serializer::serialize(ptr);
	Data *data = Serializer::deserialize(raw);
	
	std::cout << "\n===== After deserialization =====" << std::endl;
	std::cout << "Raw: " << raw << std::endl;
	std::cout << "Address: " << data << std::endl;
	std::cout << "Name: " << data->name << std::endl;
	std::cout << "Age: " << data->age << std::endl;
	
	if (ptr != data)
	{
	    std::cout << "[FAIL] Pointers are different" << std::endl;
	    delete ptr;
	    return (1);
	}
	
	std::cout << "Pointers are identical" << std::endl;
	
	data->age = 21;
	
	if (ptr->age == 21)
	    std::cout << "Both pointers access the same object" << std::endl;
	else
	{
	    std::cout << "Data modification failed" << std::endl;
	    delete ptr;
	    return (1);
	}
	
	delete ptr;
	return (0);
}
