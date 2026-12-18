/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 16:30:17 by ehossain          #+#    #+#             */
/*   Updated: 2026/12/18 20:41:16 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Serializer.h"
#include <stdint.h>
#include <new>

int     main(void)
{ 
    Data *ptr = new Data;

	std::cout << "Before Serializer" << std::endl;
	ptr->name = "Ekram";
	ptr->age = 42;


    uintptr_t  raw = Serializer::serialize(ptr);
    Data    *data = Serializer::deserialize(raw);

	std::cout << "data: " << data << '\n';
    std::cout << "ptr: " << ptr << '\n'; 
	std::cout << "raw: " << raw << '\n';

    std::cout << "data->name: " << data->name << std::endl;
    std::cout << "data->age: " << data->age << std::endl;

    delete ptr;
    return (0);
}
